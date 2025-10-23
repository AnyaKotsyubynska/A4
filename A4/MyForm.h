#pragma once
#include <cmath>

namespace A4 {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for MyForm
	/// </summary>
	public ref class MyForm : public System::Windows::Forms::Form
	{
	public:
		MyForm(void)
		{
			InitializeComponent();
			//
			//TODO: Add the constructor code here
			//
		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~MyForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Button^ button1;
	protected:
	private: System::Windows::Forms::RichTextBox^ richTextBox1;
	private: System::Windows::Forms::Label^ label1;

	private:
		/// <summary>
		/// Required designer variable.
		/// </summary>
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Required method for Designer support - do not modify
		/// the contents of this method with the code editor.
		/// </summary>
		void InitializeComponent(void)
		{
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->richTextBox1 = (gcnew System::Windows::Forms::RichTextBox());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->SuspendLayout();
			// 
			// button1
			// 
			this->button1->BackColor = System::Drawing::Color::Yellow;
			this->button1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 16.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->button1->Location = System::Drawing::Point(577, 123);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(180, 52);
			this->button1->TabIndex = 9;
			this->button1->Text = L"Розв\'язати";
			this->button1->UseVisualStyleBackColor = false;
			this->button1->Click += gcnew System::EventHandler(this, &MyForm::button1_Click);
			// 
			// richTextBox1
			// 
			this->richTextBox1->Location = System::Drawing::Point(12, 23);
			this->richTextBox1->Name = L"richTextBox1";
			this->richTextBox1->Size = System::Drawing::Size(536, 363);
			this->richTextBox1->TabIndex = 8;
			this->richTextBox1->Text = L"";
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label1->Location = System::Drawing::Point(572, 228);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(190, 75);
			this->label1->TabIndex = 10;
			this->label1->Text = L"Коцюбинська Анна \r\nВаріант 3\r\nСтудентка 4М\r\n";
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(255)), static_cast<System::Int32>(static_cast<System::Byte>(255)),
				static_cast<System::Int32>(static_cast<System::Byte>(192)));
			this->ClientSize = System::Drawing::Size(769, 430);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->button1);
			this->Controls->Add(this->richTextBox1);
			this->Name = L"MyForm";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"Завдання 4";
			this->ResumeLayout(false);
			this->PerformLayout();

		}
	private:
		double F(double x, double y) {
			return x + cos(y / 10.0);
		}
#pragma endregion
	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
		double x = 0.6;
		double y = 0.8;
		double h = 0.1;
		double xEnd = 1.6;


		String^ result = "";
		double finalY = y;

		int step = 0;
		while (x <= xEnd) {
			result += "Крок " + step.ToString() + ": x = " + x.ToString("F4") + ", y = " + y.ToString("F6") + "\r\n";
			y = y + h * F(x, y);
			x = x + h;
			step++;
			finalY = y;
		}

		MessageBox::Show(
			"Кінцевий результат:\n\n" +
			"x = " + xEnd.ToString("F4") + "\n" +
			"y = " + finalY.ToString("F6") + "\n\n" +
			"Кількість кроків: " + step.ToString(),
			"Результат методу Ейлера",
			MessageBoxButtons::OK,
			MessageBoxIcon::Information
		);

		richTextBox1->Text = result;
		richTextBox1->Font = gcnew System::Drawing::Font("Courier New", 15);
	
	}
	};
}
