#pragma once

namespace CountryContinentApp {

    using namespace System;
    using namespace System::ComponentModel;
    using namespace System::Collections;
    using namespace System::Collections::Generic;
    using namespace System::Windows::Forms;
    using namespace System::Data;
    using namespace System::Drawing;

    public ref class Form1 : public System::Windows::Forms::Form
    {
    public:
        Form1(void)
        {
            InitializeComponent();
            InitializeCountryMap();
        }

    protected:
        ~Form1()
        {
            if (components)
            {
                delete components;
            }
        }

    private:
        System::Windows::Forms::TextBox^ textBoxCountry;
        System::Windows::Forms::Button^ buttonFind;
        System::Windows::Forms::Label^ labelResult;
        System::Windows::Forms::Label^ label1;
        System::ComponentModel::Container^ components;
        Dictionary<String^, String^>^ countryContinentMap;

        void InitializeCountryMap()
        {
            countryContinentMap = gcnew Dictionary<String^, String^>();

            // Європа
            countryContinentMap["Україна"] = "Європа";
            countryContinentMap["Польща"] = "Європа";
            countryContinentMap["Німеччина"] = "Європа";
            countryContinentMap["Франція"] = "Європа";
            countryContinentMap["Італія"] = "Європа";
            countryContinentMap["Іспанія"] = "Європа";
            countryContinentMap["Великобританія"] = "Європа";
            countryContinentMap["Австрія"] = "Європа";
            countryContinentMap["Угорщина"] = "Європа";
            countryContinentMap["Румунія"] = "Європа";
            countryContinentMap["Чехія"] = "Європа";
            countryContinentMap["Словаччина"] = "Європа";
            countryContinentMap["Нідерланди"] = "Європа";
            countryContinentMap["Бельгія"] = "Європа";
            countryContinentMap["Швеція"] = "Європа";
            countryContinentMap["Норвегія"] = "Європа";
            countryContinentMap["Фінляндія"] = "Європа";
            countryContinentMap["Данія"] = "Європа";
            countryContinentMap["Португалія"] = "Європа";
            countryContinentMap["Греція"] = "Європа";
            countryContinentMap["Білорусь"] = "Європа";
            countryContinentMap["Болгарія"] = "Європа";
            countryContinentMap["Сербія"] = "Європа";
            countryContinentMap["Хорватія"] = "Європа";
            countryContinentMap["Швейцарія"] = "Європа";

            // Азія
            countryContinentMap["Китай"] = "Азія";
            countryContinentMap["Японія"] = "Азія";
            countryContinentMap["Індія"] = "Азія";
            countryContinentMap["Південна Корея"] = "Азія";
            countryContinentMap["Північна Корея"] = "Азія";
            countryContinentMap["В'єтнам"] = "Азія";
            countryContinentMap["Таїланд"] = "Азія";
            countryContinentMap["Індонезія"] = "Азія";
            countryContinentMap["Малайзія"] = "Азія";
            countryContinentMap["Філіппіни"] = "Азія";
            countryContinentMap["Саудівська Аравія"] = "Азія";
            countryContinentMap["Іран"] = "Азія";
            countryContinentMap["Ірак"] = "Азія";
            countryContinentMap["Туреччина"] = "Азія/Європа";
            countryContinentMap["Казахстан"] = "Азія";
            countryContinentMap["Узбекистан"] = "Азія";
            countryContinentMap["Афганістан"] = "Азія";
            countryContinentMap["Пакистан"] = "Азія";

            // Північна Америка
            countryContinentMap["США"] = "Північна Америка";
            countryContinentMap["Канада"] = "Північна Америка";
            countryContinentMap["Мексика"] = "Північна Америка";

            // Південна Америка
            countryContinentMap["Бразилія"] = "Південна Америка";
            countryContinentMap["Аргентина"] = "Південна Америка";
            countryContinentMap["Перу"] = "Південна Америка";
            countryContinentMap["Чилі"] = "Південна Америка";
            countryContinentMap["Колумбія"] = "Південна Америка";
            countryContinentMap["Венесуела"] = "Південна Америка";

            // Африка
            countryContinentMap["Єгипет"] = "Африка";
            countryContinentMap["Нігерія"] = "Африка";
            countryContinentMap["ПАР"] = "Африка";
            countryContinentMap["Кенія"] = "Африка";
            countryContinentMap["Марокко"] = "Африка";
            countryContinentMap["Алжир"] = "Африка";
            countryContinentMap["Ефіопія"] = "Африка";
            countryContinentMap["Танзанія"] = "Африка";
            countryContinentMap["Гана"] = "Африка";

            // Австралія та Океанія
            countryContinentMap["Австралія"] = "Австралія та Океанія";
            countryContinentMap["Нова Зеландія"] = "Австралія та Океанія";
            countryContinentMap["Фіджі"] = "Австралія та Океанія";
            countryContinentMap["Папуа Нова Гвінея"] = "Австралія та Океанія";
        }

        String^ CapitalizeFirstLetter(String^ str)
        {
            if (String::IsNullOrEmpty(str))
                return str;

            if (str->Length == 1)
                return str->ToUpper();

            return str->Substring(0, 1)->ToUpper() + str->Substring(1)->ToLower();
        }

        void FindContinent()
        {
            String^ country = textBoxCountry->Text->Trim();

            if (String::IsNullOrEmpty(country)) {
                labelResult->Text = "Будь ласка, введіть назву країни";
                labelResult->ForeColor = Color::Orange;
                return;
            }

            String^ countryCapitalized = CapitalizeFirstLetter(country);

            if (countryContinentMap->ContainsKey(countryCapitalized)) {
                String^ continent = countryContinentMap[countryCapitalized];
                labelResult->Text = "Країна '" + countryCapitalized + "' знаходиться на континенті: " + continent;
                labelResult->ForeColor = Color::Green;
            }
            else {
                labelResult->Text = "Країна '" + countryCapitalized + "' не знайдена в базі даних";
                labelResult->ForeColor = Color::Red;
            }
        }

        void InitializeComponent(void)
        {
            this->textBoxCountry = (gcnew System::Windows::Forms::TextBox());
            this->buttonFind = (gcnew System::Windows::Forms::Button());
            this->labelResult = (gcnew System::Windows::Forms::Label());
            this->label1 = (gcnew System::Windows::Forms::Label());
            this->SuspendLayout();
            // 
            // textBoxCountry
            // 
            this->textBoxCountry->Location = System::Drawing::Point(67, 52);
            this->textBoxCountry->Name = L"textBoxCountry";
            this->textBoxCountry->Size = System::Drawing::Size(215, 20);
            this->textBoxCountry->TabIndex = 0;
            this->textBoxCountry->KeyPress += gcnew System::Windows::Forms::KeyPressEventHandler(this, &Form1::textBoxCountry_KeyPress);
            // 
            // buttonFind
            // 
            this->buttonFind->Location = System::Drawing::Point(288, 50);
            this->buttonFind->Name = L"buttonFind";
            this->buttonFind->Size = System::Drawing::Size(77, 22);
            this->buttonFind->TabIndex = 1;
            this->buttonFind->Text = L"Знайти";
            this->buttonFind->UseVisualStyleBackColor = true;
            this->buttonFind->Click += gcnew System::EventHandler(this, &Form1::buttonFind_Click);
            // 
            // labelResult
            // 
            this->labelResult->AutoSize = true;
            this->labelResult->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10, System::Drawing::FontStyle::Bold));
            this->labelResult->Location = System::Drawing::Point(26, 87);
            this->labelResult->Name = L"labelResult";
            this->labelResult->Size = System::Drawing::Size(0, 17);
            this->labelResult->TabIndex = 2;
            // 
            // label1
            // 
            this->label1->AutoSize = true;
            this->label1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold));
            this->label1->Location = System::Drawing::Point(25, 18);
            this->label1->Name = L"label1";
            this->label1->Size = System::Drawing::Size(396, 20);
            this->label1->TabIndex = 3;
            this->label1->Text = L"Введіть назву країни для пошуку континенту:";
            this->label1->Click += gcnew System::EventHandler(this, &Form1::label1_Click);
            // 
            // Form1
            // 
            this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
            this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
            this->ClientSize = System::Drawing::Size(434, 130);
            this->Controls->Add(this->label1);
            this->Controls->Add(this->labelResult);
            this->Controls->Add(this->buttonFind);
            this->Controls->Add(this->textBoxCountry);
            this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::FixedSingle;
            this->MaximizeBox = false;
            this->Name = L"Form1";
            this->Text = L"Визначення континенту за країною";
            this->ResumeLayout(false);
            this->PerformLayout();

        }

    private:
        System::Void buttonFind_Click(System::Object^ sender, System::EventArgs^ e) {
            FindContinent();
        }

        System::Void textBoxCountry_KeyPress(System::Object^ sender,
            System::Windows::Forms::KeyPressEventArgs^ e) {
            if (e->KeyChar == (char)Keys::Enter) {
                FindContinent();
                e->Handled = true;
            }
        }
    private: System::Void label1_Click(System::Object^ sender, System::EventArgs^ e) {
    }
};
}