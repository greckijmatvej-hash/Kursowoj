#pragma once
#include "MyForm3.h"

namespace Project43 {

    using namespace System;
    using namespace System::ComponentModel;
    using namespace System::Collections;
    using namespace System::Windows::Forms;
    using namespace System::Data;
    using namespace System::Drawing;
    using namespace System::Media; // Не забудьте добавить этот using

    public ref class MyForm10 : public System::Windows::Forms::Form
    {
    public:
        MyForm10(void)
        {
            InitializeComponent();
            InitializeImagePaths();
            LoadCurrentImage();
        }

        property Form^ MainForm;
        property Form^ MainForm8;

    private:
        System::ComponentModel::Container^ components;
        array<String^>^ imagePaths;
        array<String^>^ audioPaths; // Массив для аудиофайлов
        int currentImageIndex;
        System::Windows::Forms::Button^ btnNext;
        System::Windows::Forms::Button^ btnContinueTour;
        System::Windows::Forms::PictureBox^ pictureBox;
        SoundPlayer^ player; // Объект SoundPlayer

        void InitializeImagePaths()
        {
            imagePaths = gcnew array<String^>{
                Application::StartupPath + "\\экс\\1.jpg",
                    Application::StartupPath + "\\экс\\2.jpg",
                    Application::StartupPath + "\\экс\\3.jpg",
                    Application::StartupPath + "\\экс\\4.jpg",
                    Application::StartupPath + "\\экс\\5.jpg",
                    Application::StartupPath + "\\экс\\6.jpg",
                    Application::StartupPath + "\\экс\\7.jpg",
                    Application::StartupPath + "\\экс\\8.jpg",
                    Application::StartupPath + "\\экс\\9.jpg",
                    Application::StartupPath + "\\экс\\10.jpg",
                    Application::StartupPath + "\\экс\\11.jpg",
                    Application::StartupPath + "\\экс\\12.jpg",
                    Application::StartupPath + "\\экс\\13.jpg",
                    Application::StartupPath + "\\экс\\14.jpg",
                    Application::StartupPath + "\\экс\\15.jpg",
                    Application::StartupPath + "\\экс\\16.jpg",
                    Application::StartupPath + "\\экс\\17.jpg",
                    Application::StartupPath + "\\экс\\18.jpg",
                    Application::StartupPath + "\\экс\\19.jpg",
                    Application::StartupPath + "\\экс\\20.jpg",
                    Application::StartupPath + "\\экс\\21.jpg",
                    Application::StartupPath + "\\экс\\22.jpg",
                    Application::StartupPath + "\\экс\\23.jpg"
            };

            audioPaths = gcnew array<String^>{
                    Application::StartupPath + "\\аудио2\\Джон-1.wav",
                    Application::StartupPath + "\\аудио2\\Джон-2.wav",
                    Application::StartupPath + "\\аудио2\\Джон-3.wav",
                    Application::StartupPath + "\\аудио2\\Джон-4.wav",
                    Application::StartupPath + "\\аудио2\\Джон-5.wav",
                    Application::StartupPath + "\\аудио2\\Джон-6.wav",
                    Application::StartupPath + "\\аудио2\\Джон-7.wav",
                    Application::StartupPath + "\\аудио2\\Ву-1.wav",
                    Application::StartupPath + "\\аудио2\\Ву 2 (online-audio-converter.com).wav",
                    Application::StartupPath + "\\аудио2\\Джон 8.wav",
                    Application::StartupPath + "\\аудио2\\Ву 3.wav",
                    Application::StartupPath + "\\аудио2\\Ву 4.wav",
                    Application::StartupPath + "\\аудио2\\Джон 9.wav",
                    Application::StartupPath + "\\аудио2\\Джон 10.wav",
                    Application::StartupPath + "\\аудио2\\яйцо .wav",
                    Application::StartupPath + "\\аудио2\\яйцо .wav",
                    Application::StartupPath + "\\аудио2\\Утята_впервые_в_жизни_издают_звук_Звуки_птенцов.wav",
                    Application::StartupPath + "\\аудио2\\Джон 11.wav",
                    Application::StartupPath + "\\аудио2\\Джон 12.wav",
                    Application::StartupPath + "\\аудио2\\Джон 13.wav",
                    Application::StartupPath + "\\аудио2\\Джон 14.wav",
                    Application::StartupPath + "\\аудио2\\Джон 15.wav",
                    Application::StartupPath + "\\аудио2\\Джон 16.wav",
            };

            currentImageIndex = 0;
        }

        void LoadCurrentImage()
        {
            if (currentImageIndex < 0 || currentImageIndex >= imagePaths->Length)
                return;

            try
            {
                pictureBox->Image = Image::FromFile(imagePaths[currentImageIndex]);
                btnContinueTour->Visible = (currentImageIndex == imagePaths->Length - 1);

                // Воспроизведение соответствующего аудиофайла
                if (currentImageIndex < audioPaths->Length)
                {
                    player = gcnew SoundPlayer(audioPaths[currentImageIndex]);
                    player->Play(); // Воспроизведение аудиофайла
                }
            }
            catch (Exception^ ex)
            {
                MessageBox::Show("Ошибка загрузки изображения:\n" + ex->Message,
                    "Ошибка",
                    MessageBoxButtons::OK,
                    MessageBoxIcon::Error);
            }
        }


#pragma region Windows Form Designer generated code
        void InitializeComponent(void)
        {
            this->pictureBox = (gcnew System::Windows::Forms::PictureBox());
            this->btnNext = (gcnew System::Windows::Forms::Button());
            this->btnContinueTour = (gcnew System::Windows::Forms::Button());
            (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox))->BeginInit();
            this->SuspendLayout();
            // 
            // pictureBox
            // 
            this->pictureBox->Location = System::Drawing::Point(-2, -1);
            this->pictureBox->Name = L"pictureBox";
            this->pictureBox->Size = System::Drawing::Size(905, 571);
            this->pictureBox->SizeMode = System::Windows::Forms::PictureBoxSizeMode::StretchImage;
            this->pictureBox->TabIndex = 0;
            this->pictureBox->TabStop = false;
            // 
            // btnNext
            // 
            this->btnNext->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Right));
            this->btnNext->BackColor = System::Drawing::Color::ForestGreen;
            this->btnNext->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->btnNext->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10, System::Drawing::FontStyle::Bold));
            this->btnNext->ForeColor = System::Drawing::Color::White;
            this->btnNext->Location = System::Drawing::Point(738, 8);
            this->btnNext->Name = L"btnNext";
            this->btnNext->Size = System::Drawing::Size(150, 40);
            this->btnNext->TabIndex = 1;
            this->btnNext->Text = L"Следующее";
            this->btnNext->UseVisualStyleBackColor = false;
            this->btnNext->Click += gcnew System::EventHandler(this, &MyForm10::btnNext_Click);
            // 
            // btnContinueTour
            // 
            this->btnContinueTour->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Left));
            this->btnContinueTour->BackColor = System::Drawing::Color::RoyalBlue;
            this->btnContinueTour->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->btnContinueTour->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10, System::Drawing::FontStyle::Bold));
            this->btnContinueTour->ForeColor = System::Drawing::Color::White;
            this->btnContinueTour->Location = System::Drawing::Point(12, 8);
            this->btnContinueTour->Name = L"btnContinueTour";
            this->btnContinueTour->Size = System::Drawing::Size(200, 40);
            this->btnContinueTour->TabIndex = 2;
            this->btnContinueTour->Text = L"Продолжить тур";
            this->btnContinueTour->UseVisualStyleBackColor = false;
            this->btnContinueTour->Visible = false;
            this->btnContinueTour->Click += gcnew System::EventHandler(this, &MyForm10::btnContinueTour_Click);
            // 
            // MyForm10
            // 
            this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
            this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
            this->ClientSize = System::Drawing::Size(900, 570);
            this->Controls->Add(this->btnContinueTour);
            this->Controls->Add(this->btnNext);
            this->Controls->Add(this->pictureBox);
            this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::FixedToolWindow;
            this->Name = L"MyForm10";
            this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
            this->Text = L"Jurassic Park: Virtual Tour";
            this->Load += gcnew System::EventHandler(this, &MyForm10::MyForm10_Load);
            (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox))->EndInit();
            this->ResumeLayout(false);

        }
#pragma endregion

    private:
        System::Void btnNext_Click(System::Object^ sender, System::EventArgs^ e)
        {
            if (currentImageIndex < imagePaths->Length - 1)//Проверка: не достигнут ли последний элемент в массиве imagePaths.

               // imagePaths — массив путей к изображениям.

                //Length - 1 означает индекс последнего изображения.
            {
                currentImageIndex++;//величиваем индекс изображения, чтобы перейти к следующему.
                LoadCurrentImage();//Вызывается метод LoadCurrentImage(), который, вероятно, загружает и отображает изображение по текущему индексу.
            }
        }

        System::Void btnContinueTour_Click(System::Object^ sender, System::EventArgs^ e)
        {
            // Переход к следующей форме
            MyForm3^ form3 = gcnew MyForm3();
            form3->MainForm2 = this;
            form3->Show();
            this->Hide();
        }
    private: System::Void MyForm10_Load(System::Object^ sender, System::EventArgs^ e) 
    {
        btnContinueTour->BackgroundImage = Image::FromFile(Application::StartupPath + "//JPV//железо лента.jpg");
        btnNext->BackgroundImage = Image::FromFile(Application::StartupPath + "//JPV//железо лента.jpg");
    }
};
}

