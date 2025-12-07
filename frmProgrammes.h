#pragma once

namespace AshesiMIS {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;
	using namespace MySql::Data::MySqlClient;

	/// <summary>
	/// Summary for frmProgrammes
	/// </summary>
	public ref class frmProgrammes : public System::Windows::Forms::Form
	{
		MySqlConnection^ sqlConn = gcnew MySqlConnection();
		MySqlCommand^ sqlCmd = gcnew MySqlCommand();
		MySqlDataAdapter^ sqlDA = gcnew MySqlDataAdapter();
		MySqlDataReader^ sqlDR;
		DataTable^ sqlDT = gcnew DataTable();
		String^ ConnectionStr = "datasource = localhost; port=3307;"
			"username=root; password=""; database=ashesimis";

		int globalProgrammeID = 0;

	public:
		frmProgrammes(void)
		{
			InitializeComponent();
			//
			//TODO: Add the constructor code here
			//
			sqlConn->ConnectionString = ConnectionStr;
			sqlConn->Open();
			sqlCmd->Connection = sqlConn;

			sqlCmd->CommandText = "SELECT id, Department FROM department ORDER BY Department ASC";
			sqlDR = sqlCmd->ExecuteReader();

			while (sqlDR->Read()) {
				cmbDepartment->Items->Add(
					sqlDR["id"]->ToString() + " - " + sqlDR["Department"]->ToString()
				);
			}

			sqlDR->Close();

			LoadData();

			sqlConn->Close();
		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~frmProgrammes()
		{
			if (components)
			{
				delete components;
			}
		}
	private:
		void LoadData() {
			sqlDT->Clear();
			MySqlConnection^ conn = nullptr;
			MySqlDataAdapter^ da = nullptr;

			try {
				conn = gcnew MySqlConnection(ConnectionStr);
				conn->Open();

				da = gcnew MySqlDataAdapter(
					"SELECT p.id, d.Department, p.Programme, p.ProgrammeType "
					"FROM programmes p INNER JOIN department d ON p.Department = d.id "
					"ORDER BY p.id DESC", conn);

				da->Fill(sqlDT);

				dataGridView1->DataSource = sqlDT;
				if (dataGridView1->Columns->Count >= 2) {
					dataGridView1->Columns[0]->Width = 50;
					dataGridView1->Columns[1]->Width = 500;
				}
				
			}
			catch (Exception^ ex) {
				MessageBox::Show("LoadData error: " + ex->Message, "DB Error", MessageBoxButtons::OK, MessageBoxIcon::Warning);
			}
			finally {
				try { if (da != nullptr) delete da; }
				catch (...) {}
				try { if (conn != nullptr && conn->State == ConnectionState::Open) conn->Close(); }
				catch (...) {}
			}

			

		}
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Label^ label2;

	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::TextBox^ txtProgramme;

	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::Button^ btnSave;
	private: System::Windows::Forms::Button^ btnUpdate;
	private: System::Windows::Forms::Button^ btnDelete;
	private: System::Windows::Forms::Button^ btnCancel;





	private: System::Windows::Forms::DataGridView^ dataGridView1;
	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::TextBox^ txtFind;

	private: System::Windows::Forms::Button^ btnFind;
	private: System::Windows::Forms::ComboBox^ cmbDepartment;
	private: System::Windows::Forms::ComboBox^ cmbProgrammeType;



	protected:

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
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->txtProgramme = (gcnew System::Windows::Forms::TextBox());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->btnSave = (gcnew System::Windows::Forms::Button());
			this->btnUpdate = (gcnew System::Windows::Forms::Button());
			this->btnDelete = (gcnew System::Windows::Forms::Button());
			this->btnCancel = (gcnew System::Windows::Forms::Button());
			this->dataGridView1 = (gcnew System::Windows::Forms::DataGridView());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->txtFind = (gcnew System::Windows::Forms::TextBox());
			this->btnFind = (gcnew System::Windows::Forms::Button());
			this->cmbDepartment = (gcnew System::Windows::Forms::ComboBox());
			this->cmbProgrammeType = (gcnew System::Windows::Forms::ComboBox());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->BeginInit();
			this->SuspendLayout();
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 16.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label1->Location = System::Drawing::Point(231, 34);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(307, 32);
			this->label1->TabIndex = 0;
			this->label1->Text = L"Academic Programmes";
			this->label1->Click += gcnew System::EventHandler(this, &frmProgrammes::label1_Click);
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label2->Location = System::Drawing::Point(27, 105);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(144, 29);
			this->label2->TabIndex = 1;
			this->label2->Text = L"Department:";
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label3->Location = System::Drawing::Point(27, 170);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(146, 29);
			this->label3->TabIndex = 3;
			this->label3->Text = L"Programme:";
			// 
			// txtProgramme
			// 
			this->txtProgramme->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->txtProgramme->Location = System::Drawing::Point(282, 167);
			this->txtProgramme->Name = L"txtProgramme";
			this->txtProgramme->Size = System::Drawing::Size(335, 34);
			this->txtProgramme->TabIndex = 4;
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label4->Location = System::Drawing::Point(27, 235);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(207, 29);
			this->label4->TabIndex = 5;
			this->label4->Text = L"Programme Type:";
			// 
			// btnSave
			// 
			this->btnSave->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnSave->Location = System::Drawing::Point(223, 299);
			this->btnSave->Name = L"btnSave";
			this->btnSave->Size = System::Drawing::Size(91, 38);
			this->btnSave->TabIndex = 7;
			this->btnSave->Text = L"Save";
			this->btnSave->UseVisualStyleBackColor = true;
			this->btnSave->Click += gcnew System::EventHandler(this, &frmProgrammes::btnSave_Click);
			// 
			// btnUpdate
			// 
			this->btnUpdate->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnUpdate->Location = System::Drawing::Point(343, 299);
			this->btnUpdate->Name = L"btnUpdate";
			this->btnUpdate->Size = System::Drawing::Size(137, 38);
			this->btnUpdate->TabIndex = 8;
			this->btnUpdate->Text = L"Update";
			this->btnUpdate->UseVisualStyleBackColor = true;
			this->btnUpdate->Click += gcnew System::EventHandler(this, &frmProgrammes::btnUpdate_Click);
			// 
			// btnDelete
			// 
			this->btnDelete->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnDelete->Location = System::Drawing::Point(510, 299);
			this->btnDelete->Name = L"btnDelete";
			this->btnDelete->Size = System::Drawing::Size(107, 38);
			this->btnDelete->TabIndex = 9;
			this->btnDelete->Text = L"Delete";
			this->btnDelete->UseVisualStyleBackColor = true;
			this->btnDelete->Click += gcnew System::EventHandler(this, &frmProgrammes::btnDelete_Click);
			// 
			// btnCancel
			// 
			this->btnCancel->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnCancel->Location = System::Drawing::Point(650, 299);
			this->btnCancel->Name = L"btnCancel";
			this->btnCancel->Size = System::Drawing::Size(112, 38);
			this->btnCancel->TabIndex = 10;
			this->btnCancel->Text = L"Cancel";
			this->btnCancel->UseVisualStyleBackColor = true;
			this->btnCancel->Click += gcnew System::EventHandler(this, &frmProgrammes::btnCancel_Click);
			// 
			// dataGridView1
			// 
			this->dataGridView1->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dataGridView1->Location = System::Drawing::Point(196, 352);
			this->dataGridView1->Name = L"dataGridView1";
			this->dataGridView1->RowHeadersWidth = 51;
			this->dataGridView1->RowTemplate->Height = 24;
			this->dataGridView1->Size = System::Drawing::Size(612, 134);
			this->dataGridView1->TabIndex = 11;
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 13.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label5->Location = System::Drawing::Point(300, 506);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(215, 29);
			this->label5->TabIndex = 12;
			this->label5->Text = L"Find Programme:";
			// 
			// txtFind
			// 
			this->txtFind->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->txtFind->Location = System::Drawing::Point(541, 501);
			this->txtFind->Name = L"txtFind";
			this->txtFind->Size = System::Drawing::Size(117, 34);
			this->txtFind->TabIndex = 13;
			// 
			// btnFind
			// 
			this->btnFind->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnFind->Location = System::Drawing::Point(664, 501);
			this->btnFind->Name = L"btnFind";
			this->btnFind->Size = System::Drawing::Size(117, 34);
			this->btnFind->TabIndex = 14;
			this->btnFind->Text = L"Find";
			this->btnFind->UseVisualStyleBackColor = true;
			this->btnFind->Click += gcnew System::EventHandler(this, &frmProgrammes::btnFind_Click);
			// 
			// cmbDepartment
			// 
			this->cmbDepartment->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->cmbDepartment->FormattingEnabled = true;
			this->cmbDepartment->Location = System::Drawing::Point(282, 97);
			this->cmbDepartment->Name = L"cmbDepartment";
			this->cmbDepartment->Size = System::Drawing::Size(335, 37);
			this->cmbDepartment->TabIndex = 15;
			// 
			// cmbProgrammeType
			// 
			this->cmbProgrammeType->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 13.8F, System::Drawing::FontStyle::Regular,
				System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(0)));
			this->cmbProgrammeType->FormattingEnabled = true;
			this->cmbProgrammeType->Items->AddRange(gcnew cli::array< System::Object^  >(5) { L"BSc", L"BA", L"MSc", L"MA", L"PhD" });
			this->cmbProgrammeType->Location = System::Drawing::Point(282, 227);
			this->cmbProgrammeType->Name = L"cmbProgrammeType";
			this->cmbProgrammeType->Size = System::Drawing::Size(241, 37);
			this->cmbProgrammeType->TabIndex = 16;
			// 
			// frmProgrammes
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(849, 573);
			this->Controls->Add(this->cmbProgrammeType);
			this->Controls->Add(this->cmbDepartment);
			this->Controls->Add(this->btnFind);
			this->Controls->Add(this->txtFind);
			this->Controls->Add(this->label5);
			this->Controls->Add(this->dataGridView1);
			this->Controls->Add(this->btnCancel);
			this->Controls->Add(this->btnDelete);
			this->Controls->Add(this->btnUpdate);
			this->Controls->Add(this->btnSave);
			this->Controls->Add(this->label4);
			this->Controls->Add(this->txtProgramme);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->label1);
			this->Name = L"frmProgrammes";
			this->Text = L"frmProgrammes";
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}

#pragma endregion
	private: System::Void label1_Click(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void btnSave_Click(System::Object^ sender, System::EventArgs^ e) {
		if (cmbDepartment->SelectedIndex == -1 || txtProgramme->Text->Trim()->Length == 0) {
			MessageBox::Show("Please fill all required fields.", "Input Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
			return;
		}

		String^ selectedDept = cmbDepartment->Text;
		int deptID = Convert::ToInt32(selectedDept->Split('-')[0]->Trim());
		String^ programme = txtProgramme->Text->Trim();
		String^ type = cmbProgrammeType->Text;

		MySqlConnection^ conn = nullptr;
		MySqlCommand^ cmd = nullptr;


		try {
			conn = gcnew MySqlConnection(ConnectionStr);
			conn->Open();

			cmd = gcnew MySqlCommand(
				"INSERT INTO programmes (Department, Programme, ProgrammeType) VALUES (@dept, @prog, @type)",
				conn);
			cmd->Parameters->AddWithValue("@dept", deptID);
			cmd->Parameters->AddWithValue("@prog", programme);
			cmd->Parameters->AddWithValue("@type", type);
			cmd->ExecuteNonQuery();
			MessageBox::Show("Programme saved successfully.");
			
		
		}
		catch (Exception^ e) {
			MessageBox::Show("Database Connection Error: " + e->ToString(), "Data Entry Error",
				MessageBoxButtons::OK, MessageBoxIcon::Warning);
		}
		finally {
			try { if (cmd != nullptr) cmd->Parameters->Clear(); }
			catch (...) {}
			try { if (conn != nullptr && conn->State == ConnectionState::Open) conn->Close(); }
			catch (...) {}
		}

		cmbDepartment->SelectedIndex = -1;
		txtProgramme->Clear();
		cmbProgrammeType->SelectedIndex = -1;

		LoadData();
	}
private: System::Void btnFind_Click(System::Object^ sender, System::EventArgs^ e) {
	int id = Convert::ToInt32(txtFind->Text->Trim());
	globalProgrammeID = 0;

	try {
		sqlConn->ConnectionString = ConnectionStr;
		sqlConn->Open();
		sqlCmd->Connection = sqlConn;

		sqlCmd->CommandText = "SELECT * FROM programmes WHERE id = @id";
		sqlCmd->Parameters->AddWithValue("@id", id);

		sqlDR = sqlCmd->ExecuteReader();

		if (sqlDR->Read()) {
			globalProgrammeID = Convert::ToInt32(sqlDR["id"]);
			txtProgramme->Text = sqlDR["Programme"]->ToString();
			cmbProgrammeType->Text = sqlDR["ProgrammeType"]->ToString();

			int deptID = Convert::ToInt32(sqlDR["Department"]);
			cmbDepartment->Text = deptID.ToString();

			sqlDR->Close();
			sqlCmd->Parameters->Clear();
			sqlConn->Close();

			LoadData();

		}
		else {
			MessageBox::Show("Programme not found.", "Search Result", MessageBoxButtons::OK, MessageBoxIcon::Information);
		}
	}
	catch (Exception^ e) {
		MessageBox::Show("Database Connection Error: " + e->ToString(), "Data Entry Error",
			MessageBoxButtons::OK, MessageBoxIcon::Warning);
		return;
	}
}
private: System::Void btnUpdate_Click(System::Object^ sender, System::EventArgs^ e) {
	if (globalProgrammeID == 0) {
		MessageBox::Show("Please find a programme first");
		return;
	}

	String^ selectedDept = cmbDepartment->Text;
	int deptID = Convert::ToInt32(selectedDept->Split('-')[0]->Trim());
	String^ programme = txtProgramme->Text->Trim();
	String^ type = cmbProgrammeType->Text;

	try {
		sqlConn->ConnectionString = ConnectionStr;
		sqlConn->Open();
		sqlCmd->Connection = sqlConn;

		sqlCmd->CommandText = "UPDATE programmes SET Department = @dept, Programme=@prog, ProgrammeType =@type "
			"WHERE id =@id";

		sqlCmd->Parameters->AddWithValue("@dept", deptID);
		sqlCmd->Parameters->AddWithValue("@prog", programme);
		sqlCmd->Parameters->AddWithValue("@type", type);
		sqlCmd->Parameters->AddWithValue("@id", globalProgrammeID);

		sqlCmd->ExecuteNonQuery();
		MessageBox::Show("Programme Updated");

		sqlCmd->Parameters->Clear();
		sqlConn->Close();

		LoadData();
	}
	catch (Exception^ e) {
		MessageBox::Show(e->Message);
	}
}
private: System::Void btnDelete_Click(System::Object^ sender, System::EventArgs^ e) {
	if (globalProgrammeID == 0) {
		MessageBox::Show("Find a programme to delete");
		return;
	}

	try {
		sqlConn->ConnectionString = ConnectionStr;
		sqlConn->Open();
		sqlCmd->Connection = sqlConn;

		sqlCmd->CommandText = "DELETE FROM programmes WHERE id=@id";
		sqlCmd->Parameters->AddWithValue("@id", globalProgrammeID);

		sqlCmd->ExecuteNonQuery();
		MessageBox::Show("Programme Deleted.");

		sqlCmd->Parameters->Clear();
		sqlConn->Close();

		LoadData();
	}
	catch (Exception^ e) {
		MessageBox::Show(e->Message);
	}
}
private: System::Void btnCancel_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Close();
}
};
}
