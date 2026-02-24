///////////////////////////////////////////////////////////////////////////
// C++ code generated with wxFormBuilder (version 4.2.1-0-g80c4cb6)
// http://www.wxformbuilder.org/
//
// PLEASE DO *NOT* EDIT THIS FILE!
///////////////////////////////////////////////////////////////////////////

#pragma once

#include <wx/artprov.h>
#include <wx/xrc/xmlres.h>
#include <wx/string.h>
#include <wx/stattext.h>
#include <wx/gdicmn.h>
#include <wx/font.h>
#include <wx/colour.h>
#include <wx/settings.h>
#include <wx/textctrl.h>
#include <wx/button.h>
#include <wx/bitmap.h>
#include <wx/image.h>
#include <wx/icon.h>
#include <wx/sizer.h>
#include <wx/frame.h>
#include <wx/statbmp.h>

///////////////////////////////////////////////////////////////////////////

///////////////////////////////////////////////////////////////////////////////
/// Class Frame1
///////////////////////////////////////////////////////////////////////////////
class Frame1 : public wxFrame
{
	private:

	protected:
		wxStaticText* m_staticText1;
		wxTextCtrl* m_textCtrl1;
		wxButton* m_button1;

		// Virtual event handlers, override them in your derived class
		virtual void OnCloseFrame( wxCloseEvent& event ) { event.Skip(); }
		virtual void myClick( wxCommandEvent& event ) { event.Skip(); }


	public:

		Frame1( wxWindow* parent, wxWindowID id = wxID_ANY, const wxString& title = wxT("Авторизация"), const wxPoint& pos = wxDefaultPosition, const wxSize& size = wxSize( 125,150 ), long style = wxCAPTION|wxCLOSE_BOX|wxTAB_TRAVERSAL );

		~Frame1();

};

///////////////////////////////////////////////////////////////////////////////
/// Class Frame2
///////////////////////////////////////////////////////////////////////////////
class Frame2 : public wxFrame
{
	private:

	protected:
		wxStaticText* m_staticText1;
		wxStaticBitmap* m_bitmap1;
		wxButton* m_button1;
		wxButton* m_button2;

		// Virtual event handlers, override them in your derived class
		virtual void OnCloseFrame( wxCloseEvent& event ) { event.Skip(); }
		virtual void OnShow( wxShowEvent& event ) { event.Skip(); }
		virtual void myClick( wxCommandEvent& event ) { event.Skip(); }
		virtual void myNext( wxCommandEvent& event ) { event.Skip(); }


	public:

		Frame2( wxWindow* parent, wxWindowID id = wxID_ANY, const wxString& title = wxT("TSN Soft"), const wxPoint& pos = wxDefaultPosition, const wxSize& size = wxSize( 146,199 ), long style = wxCAPTION|wxCLOSE_BOX|wxTAB_TRAVERSAL );

		~Frame2();

};

///////////////////////////////////////////////////////////////////////////////
/// Class Frame3
///////////////////////////////////////////////////////////////////////////////
class Frame3 : public wxFrame
{
	private:

	protected:
		wxStaticText* m_staticText3;
		wxButton* m_button4;
		wxButton* m_button5;
		wxStaticBitmap* m_bitmap2;

		// Virtual event handlers, override them in your derived class
		virtual void OnClose( wxCloseEvent& event ) { event.Skip(); }
		virtual void OnPripor( wxCommandEvent& event ) { event.Skip(); }
		virtual void OnExit( wxCommandEvent& event ) { event.Skip(); }


	public:

		Frame3( wxWindow* parent, wxWindowID id = wxID_ANY, const wxString& title = wxEmptyString, const wxPoint& pos = wxDefaultPosition, const wxSize& size = wxSize( 500,600 ), long style = 0|wxTAB_TRAVERSAL );

		~Frame3();

};

