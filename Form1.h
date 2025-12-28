#pragma once

namespace thirdsemestrproject {

	using namespace System;
	using namespace System::Windows::Forms;
	using namespace System::ComponentModel;
	using namespace System::Drawing;

	public ref class MyForm : public System::Windows::Forms::Form
	{
	public:
		MyForm(void)
		{
			InitializeComponent();
		}

	private:
		System::ComponentModel::Container^ components;
		System::Windows::Forms::Button^ btnGenerate;
		System::Windows::Forms::Button^ btnExport;
		System::Windows::Forms::DataGridView^ tableGrid;

		void InitializeComponent(void)
		{
			this->btnGenerate = (gcnew System::Windows::Forms::Button());
			this->btnExport = (gcnew System::Windows::Forms::Button());
			this->tableGrid = (gcnew System::Windows::Forms::DataGridView());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->tableGrid))->BeginInit();
			this->SuspendLayout();

			// Кнопка генерации
			this->btnGenerate->Location = System::Drawing::Point(20, 20);
			this->btnGenerate->Name = L"btnGenerate";
			this->btnGenerate->Size = System::Drawing::Size(180, 30);
			this->btnGenerate->TabIndex = 0;
			this->btnGenerate->Text = L"Сгенерировать данные";
			this->btnGenerate->UseVisualStyleBackColor = true;

			// Кнопка экспорта
			this->btnExport->Location = System::Drawing::Point(220, 20);
			this->btnExport->Name = L"btnExport";
			this->btnExport->Size = System::Drawing::Size(150, 30);
			this->btnExport->TabIndex = 1;
			this->btnExport->Text = L"Экспорт CSV";
			this->btnExport->UseVisualStyleBackColor = true;

			// Таблица данных
			this->tableGrid->Location = System::Drawing::Point(20, 70);
			this->tableGrid->Name = L"tableGrid";
			this->tableGrid->Size = System::Drawing::Size(400, 450);
			this->tableGrid->TabIndex = 2;
			this->tableGrid->ColumnCount = 4;
			this->tableGrid->Columns[0]->Name = L"Time";
			this->tableGrid->Columns[1]->Name = L"Temperature";
			this->tableGrid->Columns[2]->Name = L"Humidity";
			this->tableGrid->Columns[3]->Name = L"Vibration";

			// Настройки формы
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1000, 600);
			this->Controls->Add(this->tableGrid);
			this->Controls->Add(this->btnExport);
			this->Controls->Add(this->btnGenerate);
			this->Name = L"MyForm";
			this->Text = L"Monitoring Cargo UI";
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->tableGrid))->EndInit();
			this->ResumeLayout(false);
		}
	};
}