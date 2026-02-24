#include "main.h"
#include <wx/msgdlg.h>

// Глобальная переменная для передачи текста между окнами
wxString form1_data; 

// --- ЛОГИКА ОКНА Form1 (ГЛАВНОЕ) ---

void Form1::myClick(wxCommandEvent& event) {
	// Получаем текст из поля ввода
	wxString input = m_textCtrl1->GetValue();
	
	// Проверка на правильность ввода
	if (input != "TSN") {
		wxMessageBox(L"Введите правильное имя: TSN!", L"Ошибка", wxOK | wxICON_ERROR);
		return;
	}
	
	// Записываем данные в общую переменную
	form1_data = input;
	
	// Создаем Form2. Передаем 'this' (текущую Form1) как родителя
	Form2* Form2 = new class Form2(this); 
	
	this->Hide();    // Скрываем первую форму
	Form2->Show();   // Показываем вторую форму
	Form2->Center(); // Центрируем вторую форму
}

void Form1::OnCloseFrame(wxCloseEvent& event) {
	this->Destroy(); // Полное завершение работы приложения
}

// --- ЛОГИКА ОКНА Form2 (ВТОРОЕ) ---

void Form2::OnShow(wxShowEvent& event) {
	// При открытии окна выводим данные из Form1 в текстовую метку
	if (event.IsShown()) {
		m_staticText1->SetLabel(form1_data);
	}
}

// Кнопка "Назад" (из Form2 обратно в Form1)
void Form2::myClick(wxCommandEvent& event) {
	this->Destroy(); // Удаляем текущую Form2
	wxWindow* Form1 = GetParent(); // Находим родителя (Form1)
	if (Form1) Form1->Show();      // Показываем Form1
}

// Кнопка "Далее" (из Form2 в Form3)
void Form2::myNext(wxCommandEvent& event) {
	// Создаем Form3, родителем указываем Form2 (this)
	Form3* Form3 = new class Form3(this); 
	this->Hide();    // Прячем Form2
	Form3->Show();   // Показываем Form3
	Form3->Center(); // Центрируем Form3
}

void Form2::OnCloseFrame(wxCloseEvent& event) {
	this->Destroy();
	wxWindow* Form1 = GetParent();
	if (Form1) Form1->Show();
}

// --- ЛОГИКА ОКНА Form3 (ТРЕТЬЕ) ---

void Form3::OnClose(wxCloseEvent& event) {
	this->Destroy();
	wxWindow* Form2 = GetParent(); // Возвращаемся ко второму окну
	if (Form2) Form2->Show();
}

// Кнопка "В начало" (переход сразу из Form3 в Form1)
void Form3::OnPripor(wxCommandEvent& event) {
	wxWindow* Form2 = GetParent(); // Находим второе окно
	if (Form2) {
		wxWindow* Form1 = Form2->GetParent(); // Находим первое окно
		this->Destroy();  // Удаляем третье
		Form2->Destroy(); // Удаляем второе
		if (Form1) {
			Form1->Show();   // Показываем первое
			Form1->Center(); // Центрируем его
		}
	}
}

// Кнопка "Выход" (закрыть всё приложение)
void Form3::OnExit(wxCommandEvent& event) {
	// Ищем Form1 через цепочку родителей
	wxWindow* Form2 = GetParent();
	if (Form2) {
		wxWindow* Form1 = Form2->GetParent();
		if (Form1) {
			Form1->Close(); // Закрываем Form1, что завершит всю программу
		}
	}
}
