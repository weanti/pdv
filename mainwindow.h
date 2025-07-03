#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include "image_data.h"

#include <FL/Fl_Double_Window.H>

extern "C" {
#include <dicom/dicom.h>
}

#include <list>
#include <vector>

class Fl_Box;
class Fl_Button;
class Fl_Menu_Bar;
class Fl_Multiline_Output;

class MainWindow : public Fl_Double_Window {

public:
  MainWindow(int x, int y, int w, int h, const char *l = nullptr);
  MainWindow(const MainWindow &) = delete;
  MainWindow &operator=(const MainWindow &) = delete;
  MainWindow(MainWindow &&) = delete;
  MainWindow &operator=(MainWindow &&) = delete;

  ~MainWindow() override = default;

public:
  void onOpenDICOM();
  void next();
  void prev();

private:
  bool read(const char *file);
  void setImageInfo(const char *filename);
  void readFrames(const char *txSyntax);

private:
  Fl_Menu_Bar *mMenu;
  Fl_Box *mImageDisplay;
  Fl_Multiline_Output *mImageInfo;
  Fl_Button *mNext;
  Fl_Button *mPrev;
  DcmDataSet *mDataSet;
  const DcmDataSet *mMeta;
  DcmIO *mIO;
  DcmFilehandle *mFilehandle;
  std::list<image_data> mFrames;
  std::list<image_data>::const_iterator mFramePointer;
};
#endif // MAINWINDOW_H
