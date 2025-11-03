#pragma once
#include "MyForm11.h"
#include <Windows.h>
namespace Project43 {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;
	using namespace System::Media; // Для SoundPlayer

	/// <summary>
	/// Сводка для MyForm4
	/// </summary>
	public ref class MyForm9 : public System::Windows::Forms::Form
	{
	
	public:
		MyForm9(void)
		{
			InitializeComponent();
			player = gcnew SoundPlayer();
			player1 = gcnew SoundPlayer();
		}

	protected:
		/// <summary>
		/// Освободить все используемые ресурсы.
		/// </summary>
		~MyForm9()
		{
			if (components)
			{
				delete components;
			}
		}
	public: // Убедитесь, что это поле публичное
		System::Windows::Forms::Form^ MainForm7;
	private:
		System::ComponentModel::Container^ components;
		Form^ MainForm;
		SoundPlayer^ player;
		SoundPlayer^ player1;
		bool isAudioPlaying = false;

	private: System::Windows::Forms::PictureBox^ pictureBox1;
	private: System::Windows::Forms::PictureBox^ pictureBox2;
	private: System::Windows::Forms::Button^ button2;
	private: System::Windows::Forms::Button^ button3;
	private: System::Windows::Forms::Button^ button4;
	private: System::Windows::Forms::Button^ button5;
	private: System::Windows::Forms::TextBox^ textBox1;
	private: System::Windows::Forms::PictureBox^ pictureBox3;
	private: System::Windows::Forms::Button^ button1;


#pragma region Windows Form Designer generated code
		   /// <summary>
		   /// Требуемый метод для поддержки конструктора — не изменяйте 
		   /// содержимое этого метода с помощью редактора кода.
		   /// </summary>
		   void InitializeComponent(void)
		   {
			   System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(MyForm9::typeid));
			   this->pictureBox1 = (gcnew System::Windows::Forms::PictureBox());
			   this->button1 = (gcnew System::Windows::Forms::Button());
			   this->pictureBox2 = (gcnew System::Windows::Forms::PictureBox());
			   this->button2 = (gcnew System::Windows::Forms::Button());
			   this->button3 = (gcnew System::Windows::Forms::Button());
			   this->button4 = (gcnew System::Windows::Forms::Button());
			   this->button5 = (gcnew System::Windows::Forms::Button());
			   this->textBox1 = (gcnew System::Windows::Forms::TextBox());
			   this->pictureBox3 = (gcnew System::Windows::Forms::PictureBox());
			   (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->BeginInit();
			   (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox2))->BeginInit();
			   (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox3))->BeginInit();
			   this->SuspendLayout();
			   // 
			   // pictureBox1
			   // 
			   this->pictureBox1->Location = System::Drawing::Point(43, 12);
			   this->pictureBox1->Name = L"pictureBox1";
			   this->pictureBox1->Size = System::Drawing::Size(379, 311);
			   this->pictureBox1->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
			   this->pictureBox1->TabIndex = 0;
			   this->pictureBox1->TabStop = false;
			   this->pictureBox1->Click += gcnew System::EventHandler(this, &MyForm9::pictureBox1_Click);
			   // 
			   // button1
			   // 
			   this->button1->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Center;
			   this->button1->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			   this->button1->Font = (gcnew System::Drawing::Font(L"Modern No. 20", 14.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				   static_cast<System::Byte>(0)));
			   this->button1->ForeColor = System::Drawing::Color::White;
			   this->button1->Location = System::Drawing::Point(43, 346);
			   this->button1->Name = L"button1";
			   this->button1->Size = System::Drawing::Size(220, 34);
			   this->button1->TabIndex = 1;
			   this->button1->Text = L"Воспроизвести аудио";
			   this->button1->UseVisualStyleBackColor = true;
			   this->button1->Click += gcnew System::EventHandler(this, &MyForm9::button1_Click);
			   // 
			   // pictureBox2
			   // 
			   this->pictureBox2->Location = System::Drawing::Point(447, 12);
			   this->pictureBox2->Name = L"pictureBox2";
			   this->pictureBox2->Size = System::Drawing::Size(397, 311);
			   this->pictureBox2->SizeMode = System::Windows::Forms::PictureBoxSizeMode::StretchImage;
			   this->pictureBox2->TabIndex = 2;
			   this->pictureBox2->TabStop = false;
			   // 
			   // button2
			   // 
			   this->button2->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Center;
			   this->button2->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			   this->button2->Font = (gcnew System::Drawing::Font(L"Modern No. 20", 14.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				   static_cast<System::Byte>(0)));
			   this->button2->ForeColor = System::Drawing::Color::White;
			   this->button2->Location = System::Drawing::Point(282, 665);
			   this->button2->Name = L"button2";
			   this->button2->Size = System::Drawing::Size(220, 34);
			   this->button2->TabIndex = 3;
			   this->button2->Text = L"Далее";
			   this->button2->UseVisualStyleBackColor = true;
			   this->button2->Click += gcnew System::EventHandler(this, &MyForm9::button2_Click_1);
			   // 
			   // button3
			   // 
			   this->button3->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Center;
			   this->button3->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			   this->button3->Font = (gcnew System::Drawing::Font(L"Modern No. 20", 14.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				   static_cast<System::Byte>(0)));
			   this->button3->ForeColor = System::Drawing::Color::White;
			   this->button3->Location = System::Drawing::Point(43, 665);
			   this->button3->Name = L"button3";
			   this->button3->Size = System::Drawing::Size(220, 34);
			   this->button3->TabIndex = 4;
			   this->button3->Text = L"Назад";
			   this->button3->UseVisualStyleBackColor = true;
			   this->button3->Click += gcnew System::EventHandler(this, &MyForm9::button3_Click);
			   // 
			   // button4
			   // 
			   this->button4->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Center;
			   this->button4->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			   this->button4->Font = (gcnew System::Drawing::Font(L"Modern No. 20", 14.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				   static_cast<System::Byte>(0)));
			   this->button4->ForeColor = System::Drawing::Color::White;
			   this->button4->Location = System::Drawing::Point(282, 346);
			   this->button4->Name = L"button4";
			   this->button4->Size = System::Drawing::Size(220, 34);
			   this->button4->TabIndex = 5;
			   this->button4->Text = L"Показать скелет";
			   this->button4->UseVisualStyleBackColor = true;
			   this->button4->Click += gcnew System::EventHandler(this, &MyForm9::button4_Click);
			   // 
			   // button5
			   // 
			   this->button5->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Center;
			   this->button5->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			   this->button5->Font = (gcnew System::Drawing::Font(L"Modern No. 20", 14.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				   static_cast<System::Byte>(0)));
			   this->button5->ForeColor = System::Drawing::Color::White;
			   this->button5->Location = System::Drawing::Point(522, 346);
			   this->button5->Name = L"button5";
			   this->button5->Size = System::Drawing::Size(220, 34);
			   this->button5->TabIndex = 6;
			   this->button5->Text = L"Вернуть динозавра";
			   this->button5->UseVisualStyleBackColor = true;
			   this->button5->Click += gcnew System::EventHandler(this, &MyForm9::button5_Click);
			   // 
			   // textBox1
			   // 
			   this->textBox1->Font = (gcnew System::Drawing::Font(L"Modern No. 20", 14.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				   static_cast<System::Byte>(0)));
			   this->textBox1->Location = System::Drawing::Point(43, 386);
			   this->textBox1->Multiline = true;
			   this->textBox1->Name = L"textBox1";
			   this->textBox1->ReadOnly = true;
			   this->textBox1->ScrollBars = System::Windows::Forms::ScrollBars::Vertical;
			   this->textBox1->Size = System::Drawing::Size(699, 273);
			   this->textBox1->TabIndex = 7;
			   this->textBox1->Text = resources->GetString(L"textBox1.Text");
			   // 
			   // pictureBox3
			   // 
			   this->pictureBox3->Location = System::Drawing::Point(769, 386);
			   this->pictureBox3->Name = L"pictureBox3";
			   this->pictureBox3->Size = System::Drawing::Size(100, 100);
			   this->pictureBox3->SizeMode = System::Windows::Forms::PictureBoxSizeMode::StretchImage;
			   this->pictureBox3->TabIndex = 8;
			   this->pictureBox3->TabStop = false;
			   this->pictureBox3->Click += gcnew System::EventHandler(this, &MyForm9::pictureBox3_Click);
			   // 
			   // MyForm9
			   // 
			   this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			   this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			   this->AutoScroll = true;
			   this->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Stretch;
			   this->ClientSize = System::Drawing::Size(898, 711);
			   this->Controls->Add(this->pictureBox3);
			   this->Controls->Add(this->textBox1);
			   this->Controls->Add(this->button5);
			   this->Controls->Add(this->button4);
			   this->Controls->Add(this->button3);
			   this->Controls->Add(this->button2);
			   this->Controls->Add(this->pictureBox2);
			   this->Controls->Add(this->button1);
			   this->Controls->Add(this->pictureBox1);
			   this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::FixedToolWindow;
			   this->MaximizeBox = false;
			   this->MinimizeBox = false;
			   this->Name = L"MyForm9";
			   this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			   this->Text = L"Jurassic Park: Virtual";
			   this->Load += gcnew System::EventHandler(this, &MyForm9::MyForm9_Load);
			   (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->EndInit();
			   (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox2))->EndInit();
			   (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox3))->EndInit();
			   this->ResumeLayout(false);
			   this->PerformLayout();

		   }
#pragma endregion

	private: System::Void MyForm9_Load(System::Object^ sender, System::EventArgs^ e)
	{
		// Загрузите ваш аудиофайл
		player->SoundLocation = Application::StartupPath + "//аудио//Галлимим-_1.wav"; // Установите путь к вашему аудиофайлу
		player1->SoundLocation = Application::StartupPath + "//аудио//галлимим (online-audio-converter.com).wav"; // Установите путь к вашему аудиофайлу
		pictureBox1->Image = Image::FromFile(Application::StartupPath + "//JPV//ж_галлимим.jpg");
		pictureBox2->Image = Image::FromFile(Application::StartupPath + "//JPV//гиф_галлимим.gif");
		pictureBox3->Image = Image::FromFile(Application::StartupPath + "//JPV//звук.jpg");//для звука
		button1->BackgroundImage = Image::FromFile(Application::StartupPath + "//JPV//железо лента.jpg");
		button2->BackgroundImage = Image::FromFile(Application::StartupPath + "//JPV//железо лента.jpg");
		button3->BackgroundImage = Image::FromFile(Application::StartupPath + "//JPV//железо лента.jpg");
		button4->BackgroundImage = Image::FromFile(Application::StartupPath + "//JPV//железо лента.jpg");
		button5->BackgroundImage = Image::FromFile(Application::StartupPath + "//JPV//железо лента.jpg");
		this->BackgroundImage = System::Drawing::Image::FromFile(System::Windows::Forms::Application::StartupPath + "//JPV//фон_галлимим.jpg");
	}

	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e)
	{
		if (isAudioPlaying)
		{
			player->Stop();
			isAudioPlaying = false;
			button1->Text = L"Воспроизвести аудио";
		}
		else
		{
			player->Play();
			isAudioPlaying = true;
			button1->Text = L"Остановить аудио";
		}
	}

	private: System::Void button2_Click(System::Object^ sender, System::EventArgs^ e)
	{
		
	}
	private: System::Void pictureBox1_Click(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void button4_Click(System::Object^ sender, System::EventArgs^ e)
	{
		pictureBox1->Image = Image::FromFile(Application::StartupPath + "//JPV//с_галлимим.jpg");
	}
	private: System::Void button5_Click(System::Object^ sender, System::EventArgs^ e)
	{
		pictureBox1->Image = Image::FromFile(Application::StartupPath + "//JPV//ж_галлимим.jpg");
	}
	private: System::Void button3_Click(System::Object^ sender, System::EventArgs^ e)
	{
		MainForm7->Show();
		this->Close(); // Опционально: скрываем текущую форму
		//Application::Exit();//Для того чтобы произошло прекращение компиля
	}
	private: System::Void button2_Click_1(System::Object^ sender, System::EventArgs^ e)
	{
		MyForm11^ newForm2 = gcnew MyForm11();
		newForm2->MainForm9 = this; // Устанавливаем MainForm
		newForm2->Show(); // Показываем новую форму
		this->Hide(); // Скрываем текущую форму
	}
	private: System::Void pictureBox3_Click(System::Object^ sender, System::EventArgs^ e)
	{
		if (isAudioPlaying)
		{
			player1->Stop();
			isAudioPlaying = false;
		}
		else
		{
			player1->Play();
			isAudioPlaying = true;
		}
	}
	};
}