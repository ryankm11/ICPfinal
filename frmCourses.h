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
	/// Summary for frmCourses
	/// </summary>
	public ref class frmCourses : public System::Windows::Forms::Form
	{
		MySqlConnection^ sqlConn = gcnew MySqlConnection();
		MySqlCommand^ sqlCmd = gcnew MySqlCommand();
		MySqlDataAdapter^ sqlDA = gcnew MySqlDataAdapter();
		MySqlDataReader^ sqlDR;
		String^ ConnectionStr = "datasource = localhost; port=3307;"
			"username=root; password=""; database=ashesimis";

		int globalCourseID = 0;
	public:
		frmCourses(void)
		{
			InitializeComponent();
			//
			//TODO: Add the constructor code here
			//

			try {
				sqlConn->ConnectionString = ConnectionStr;
				sqlConn->Open();
				sqlCmd->Connection = sqlConn;
				sqlCmd->CommandText = "SELECT id, Programme FROM programmes ORDER BY Programme";
				sqlDR = sqlCmd->ExecuteReader();

				while (sqlDR->Read()) {
					cmbProgramme->Items->Add(
						sqlDR["id"]->ToString() + " - " + sqlDR["Programme"]->ToString()
					);
				}
				sqlDR->Close();
				sqlConn->Close();

				LoadData();
			}
			catch (Exception^ ex) {
				MessageBox::Show("Database Connection Error: " + ex->Message, "DB Error", MessageBoxButtons::OK, MessageBoxIcon::Warning);
			}
		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~frmCourses()
		{
			if (components)
			{
				delete components;
			}
		}

	private:
		void LoadData() {
			try {
				if (sqlConn->State == ConnectionState::Open) {
					sqlConn->Close();
				}

				sqlConn->ConnectionString = ConnectionStr;
				sqlConn->Open();
				sqlCmd->Connection = sqlConn;

				sqlCmd->CommandText = "SELECT c.id, p.Programme, c.Level, c.Semester, c.CourseCode, c.CourseTitle, c.CourseCredit FROM courses c INNER JOIN programmes p ON c.Programme = p.id ORDER BY c.id DESC";
				sqlDR = sqlCmd->ExecuteReader();

				DataTable^ dt = gcnew DataTable();
				dt->Load(sqlDR);

				dataGridView1->DataSource = dt;
				sqlDR->Close();
				sqlConn->Close();
			}
			catch (Exception^ ex) {
				MessageBox::Show("Error loading data: " + ex->Message);
			}
		}

		void ClearForm() {
			cmbProgramme->SelectedIndex = -1;
			cmbLevel->SelectedIndex = -1;
			cmbSemester->SelectedIndex = -1;
			txtCourseCode->Text = "";
			txtCourseTitle->Text = "";
			cmbCredit->SelectedIndex = -1;
			txtFind->Text = "";
			globalCourseID = 0; 
		}
	private: System::Windows::Forms::Label^ label1;
	protected:
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::ComboBox^ cmbProgramme;

	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::ComboBox^ cmbLevel;

	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::ComboBox^ cmbSemester;

	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::TextBox^ txtCourseCode;

	private: System::Windows::Forms::Label^ label6;
	private: System::Windows::Forms::TextBox^ txtCourseTitle;

	private: System::Windows::Forms::Label^ label7;
	private: System::Windows::Forms::ComboBox^ cmbCredit;

	private: System::Windows::Forms::Button^ btnSave;
	private: System::Windows::Forms::Button^ btnUpdate;
	private: System::Windows::Forms::Button^ btnDelete;
	private: System::Windows::Forms::Button^ btnCancel;
	private: System::Windows::Forms::DataGridView^ dataGridView1;
	private: System::Windows::Forms::Label^ label8;
	private: System::Windows::Forms::TextBox^ txtFind;
	private: System::Windows::Forms::Button^ btnFind;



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
			this->cmbProgramme = (gcnew System::Windows::Forms::ComboBox());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->cmbLevel = (gcnew System::Windows::Forms::ComboBox());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->cmbSemester = (gcnew System::Windows::Forms::ComboBox());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->txtCourseCode = (gcnew System::Windows::Forms::TextBox());
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->txtCourseTitle = (gcnew System::Windows::Forms::TextBox());
			this->label7 = (gcnew System::Windows::Forms::Label());
			this->cmbCredit = (gcnew System::Windows::Forms::ComboBox());
			this->btnSave = (gcnew System::Windows::Forms::Button());
			this->btnUpdate = (gcnew System::Windows::Forms::Button());
			this->btnDelete = (gcnew System::Windows::Forms::Button());
			this->btnCancel = (gcnew System::Windows::Forms::Button());
			this->dataGridView1 = (gcnew System::Windows::Forms::DataGridView());
			this->label8 = (gcnew System::Windows::Forms::Label());
			this->txtFind = (gcnew System::Windows::Forms::TextBox());
			this->btnFind = (gcnew System::Windows::Forms::Button());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->BeginInit();
			this->SuspendLayout();
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label1->Location = System::Drawing::Point(343, 33);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(236, 29);
			this->label1->TabIndex = 0;
			this->label1->Text = L"Programme Courses";
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label2->Location = System::Drawing::Point(33, 88);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(146, 29);
			this->label2->TabIndex = 1;
			this->label2->Text = L"Programme:";
			// 
			// cmbProgramme
			// 
			this->cmbProgramme->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->cmbProgramme->FormattingEnabled = true;
			this->cmbProgramme->Location = System::Drawing::Point(245, 84);
			this->cmbProgramme->Name = L"cmbProgramme";
			this->cmbProgramme->Size = System::Drawing::Size(449, 37);
			this->cmbProgramme->TabIndex = 2;
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label3->Location = System::Drawing::Point(33, 145);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(77, 29);
			this->label3->TabIndex = 3;
			this->label3->Text = L"Level:";
			// 
			// cmbLevel
			// 
			this->cmbLevel->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->cmbLevel->FormattingEnabled = true;
			this->cmbLevel->Items->AddRange(gcnew cli::array< System::Object^  >(7) {
				L"100", L"200", L"300", L"400", L"500", L"600",
					L"700"
			});
			this->cmbLevel->Location = System::Drawing::Point(245, 137);
			this->cmbLevel->Name = L"cmbLevel";
			this->cmbLevel->Size = System::Drawing::Size(256, 37);
			this->cmbLevel->TabIndex = 4;
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label4->Location = System::Drawing::Point(33, 201);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(123, 29);
			this->label4->TabIndex = 5;
			this->label4->Text = L"Semester:";
			// 
			// cmbSemester
			// 
			this->cmbSemester->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->cmbSemester->FormattingEnabled = true;
			this->cmbSemester->Items->AddRange(gcnew cli::array< System::Object^  >(2) { L"First Semester", L"Second Semester" });
			this->cmbSemester->Location = System::Drawing::Point(245, 193);
			this->cmbSemester->Name = L"cmbSemester";
			this->cmbSemester->Size = System::Drawing::Size(256, 37);
			this->cmbSemester->TabIndex = 6;
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label5->Location = System::Drawing::Point(33, 252);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(162, 29);
			this->label5->TabIndex = 7;
			this->label5->Text = L"Course Code:";
			// 
			// txtCourseCode
			// 
			this->txtCourseCode->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->txtCourseCode->Location = System::Drawing::Point(245, 249);
			this->txtCourseCode->Name = L"txtCourseCode";
			this->txtCourseCode->Size = System::Drawing::Size(256, 34);
			this->txtCourseCode->TabIndex = 8;
			// 
			// label6
			// 
			this->label6->AutoSize = true;
			this->label6->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label6->Location = System::Drawing::Point(33, 308);
			this->label6->Name = L"label6";
			this->label6->Size = System::Drawing::Size(151, 29);
			this->label6->TabIndex = 9;
			this->label6->Text = L"Course Title:";
			// 
			// txtCourseTitle
			// 
			this->txtCourseTitle->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->txtCourseTitle->Location = System::Drawing::Point(245, 303);
			this->txtCourseTitle->Name = L"txtCourseTitle";
			this->txtCourseTitle->Size = System::Drawing::Size(522, 34);
			this->txtCourseTitle->TabIndex = 10;
			// 
			// label7
			// 
			this->label7->AutoSize = true;
			this->label7->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label7->Location = System::Drawing::Point(33, 360);
			this->label7->Name = L"label7";
			this->label7->Size = System::Drawing::Size(168, 29);
			this->label7->TabIndex = 11;
			this->label7->Text = L"Course Credit:";
			// 
			// cmbCredit
			// 
			this->cmbCredit->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->cmbCredit->FormattingEnabled = true;
			this->cmbCredit->Items->AddRange(gcnew cli::array< System::Object^  >(4) { L"1", L"2", L"3", L"4" });
			this->cmbCredit->Location = System::Drawing::Point(245, 352);
			this->cmbCredit->Name = L"cmbCredit";
			this->cmbCredit->Size = System::Drawing::Size(121, 37);
			this->cmbCredit->TabIndex = 12;
			// 
			// btnSave
			// 
			this->btnSave->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnSave->Location = System::Drawing::Point(261, 420);
			this->btnSave->Name = L"btnSave";
			this->btnSave->Size = System::Drawing::Size(105, 38);
			this->btnSave->TabIndex = 13;
			this->btnSave->Text = L"Save";
			this->btnSave->UseVisualStyleBackColor = true;
			this->btnSave->Click += gcnew System::EventHandler(this, &frmCourses::btnSave_Click);
			// 
			// btnUpdate
			// 
			this->btnUpdate->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnUpdate->Location = System::Drawing::Point(397, 420);
			this->btnUpdate->Name = L"btnUpdate";
			this->btnUpdate->Size = System::Drawing::Size(113, 38);
			this->btnUpdate->TabIndex = 14;
			this->btnUpdate->Text = L"Update";
			this->btnUpdate->UseVisualStyleBackColor = true;
			this->btnUpdate->Click += gcnew System::EventHandler(this, &frmCourses::btnUpdate_Click);
			// 
			// btnDelete
			// 
			this->btnDelete->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnDelete->Location = System::Drawing::Point(545, 420);
			this->btnDelete->Name = L"btnDelete";
			this->btnDelete->Size = System::Drawing::Size(101, 38);
			this->btnDelete->TabIndex = 15;
			this->btnDelete->Text = L"Delete";
			this->btnDelete->UseVisualStyleBackColor = true;
			this->btnDelete->Click += gcnew System::EventHandler(this, &frmCourses::btnDelete_Click);
			// 
			// btnCancel
			// 
			this->btnCancel->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnCancel->Location = System::Drawing::Point(678, 420);
			this->btnCancel->Name = L"btnCancel";
			this->btnCancel->Size = System::Drawing::Size(109, 38);
			this->btnCancel->TabIndex = 16;
			this->btnCancel->Text = L"Cancel";
			this->btnCancel->UseVisualStyleBackColor = true;
			this->btnCancel->Click += gcnew System::EventHandler(this, &frmCourses::btnCancel_Click);
			// 
			// dataGridView1
			// 
			this->dataGridView1->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dataGridView1->Location = System::Drawing::Point(245, 469);
			this->dataGridView1->Name = L"dataGridView1";
			this->dataGridView1->RowHeadersWidth = 51;
			this->dataGridView1->RowTemplate->Height = 24;
			this->dataGridView1->Size = System::Drawing::Size(672, 185);
			this->dataGridView1->TabIndex = 17;
			// 
			// label8
			// 
			this->label8->AutoSize = true;
			this->label8->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label8->Location = System::Drawing::Point(326, 667);
			this->label8->Name = L"label8";
			this->label8->Size = System::Drawing::Size(200, 29);
			this->label8->TabIndex = 18;
			this->label8->Text = L"Find Programme:";
			// 
			// txtFind
			// 
			this->txtFind->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->txtFind->Location = System::Drawing::Point(532, 664);
			this->txtFind->Name = L"txtFind";
			this->txtFind->Size = System::Drawing::Size(183, 34);
			this->txtFind->TabIndex = 19;
			// 
			// btnFind
			// 
			this->btnFind->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnFind->Location = System::Drawing::Point(755, 664);
			this->btnFind->Name = L"btnFind";
			this->btnFind->Size = System::Drawing::Size(106, 34);
			this->btnFind->TabIndex = 20;
			this->btnFind->Text = L"Find";
			this->btnFind->UseVisualStyleBackColor = true;
			this->btnFind->Click += gcnew System::EventHandler(this, &frmCourses::btnFind_Click);
			// 
			// frmCourses
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(967, 705);
			this->Controls->Add(this->btnFind);
			this->Controls->Add(this->txtFind);
			this->Controls->Add(this->label8);
			this->Controls->Add(this->dataGridView1);
			this->Controls->Add(this->btnCancel);
			this->Controls->Add(this->btnDelete);
			this->Controls->Add(this->btnUpdate);
			this->Controls->Add(this->btnSave);
			this->Controls->Add(this->cmbCredit);
			this->Controls->Add(this->label7);
			this->Controls->Add(this->txtCourseTitle);
			this->Controls->Add(this->label6);
			this->Controls->Add(this->txtCourseCode);
			this->Controls->Add(this->label5);
			this->Controls->Add(this->cmbSemester);
			this->Controls->Add(this->label4);
			this->Controls->Add(this->cmbLevel);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->cmbProgramme);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->label1);
			this->Name = L"frmCourses";
			this->Text = L"frmCourses";
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void btnSave_Click(System::Object^ sender, System::EventArgs^ e) {
		if (cmbProgramme->SelectedIndex == -1 || cmbLevel->SelectedIndex == -1 || cmbSemester->SelectedIndex == -1 || txtCourseCode->Text->Trim() == "" || txtCourseTitle->Text->Trim() == "" || cmbCredit->SelectedIndex == -1) {
			MessageBox::Show("Please fill all fields");
			return;
		}

		String^ programme = cmbProgramme->Text;
		String^ level = cmbLevel->Text;
		String^ semester = cmbSemester->Text;
		String^ courseCode = txtCourseCode->Text->Trim();
		String^ courseTitle = txtCourseTitle->Text->Trim();
		String^ credit = cmbCredit->Text;

		int progID = Convert::ToInt32(programme->Substring(0, programme->IndexOf(" - ")));
		int courseLevel = Convert::ToInt32(level);
		int courseCredit = Convert::ToInt32(credit);

		try {
			sqlConn->ConnectionString = ConnectionStr;
			sqlConn->Open();
			sqlCmd->Connection = sqlConn;

			
			sqlCmd->CommandText = "SELECT * FROM courses WHERE CourseCode = @code AND Programme = @prog";
			sqlCmd->Parameters->Clear();
			sqlCmd->Parameters->AddWithValue("@code", courseCode);
			sqlCmd->Parameters->AddWithValue("@prog", progID);

			sqlDR = sqlCmd->ExecuteReader();
			if (sqlDR->Read()) {
				MessageBox::Show("Course code already exists in this programme");
				sqlDR->Close();
				return;
			}
			sqlDR->Close();

		
			sqlCmd->CommandText = "INSERT INTO courses (Programme, Level, Semester, CourseCode, CourseTitle, CourseCredit) VALUES (@prog, @level, @sem, @code, @title, @credit)";
			sqlCmd->Parameters->Clear();
			sqlCmd->Parameters->AddWithValue("@prog", progID);
			sqlCmd->Parameters->AddWithValue("@level", courseLevel);
			sqlCmd->Parameters->AddWithValue("@sem", semester);
			sqlCmd->Parameters->AddWithValue("@code", courseCode);
			sqlCmd->Parameters->AddWithValue("@title", courseTitle);
			sqlCmd->Parameters->AddWithValue("@credit", courseCredit);

			sqlCmd->ExecuteNonQuery();
			MessageBox::Show("Course saved successfully");

			ClearForm();
			LoadData();
			sqlConn->Close();
		}
		catch (Exception^ ex) {
			MessageBox::Show("Error saving course: " + ex->Message);
		}
	}
private: System::Void btnUpdate_Click(System::Object^ sender, System::EventArgs^ e) {
	if (globalCourseID == 0) {
		MessageBox::Show("Please find a course to update");
		return;
	}

	String^ programme = cmbProgramme->Text;
	String^ level = cmbLevel->Text;
	String^ semester = cmbSemester->Text;
	String^ courseCode = txtCourseCode->Text->Trim();
	String^ courseTitle = txtCourseTitle->Text->Trim();
	String^ credit = cmbCredit->Text;

	int progID = Convert::ToInt32(programme->Substring(0, programme->IndexOf(" - ")));
	int courseLevel = Convert::ToInt32(level);
	int courseCredit = Convert::ToInt32(credit);

	try {
		sqlConn->ConnectionString = ConnectionStr;
		sqlConn->Open();
		sqlCmd->Connection = sqlConn;

		sqlCmd->CommandText = "UPDATE courses SET Programme = @prog, Level = @level, Semester = @sem, CourseCode = @code, CourseTitle = @title, CourseCredit = @credit WHERE id = @id";
		sqlCmd->Parameters->Clear();
		sqlCmd->Parameters->AddWithValue("@prog", progID);
		sqlCmd->Parameters->AddWithValue("@level", courseLevel);
		sqlCmd->Parameters->AddWithValue("@sem", semester);
		sqlCmd->Parameters->AddWithValue("@code", courseCode);
		sqlCmd->Parameters->AddWithValue("@title", courseTitle);
		sqlCmd->Parameters->AddWithValue("@credit", courseCredit);
		sqlCmd->Parameters->AddWithValue("@id", globalCourseID);

		sqlCmd->ExecuteNonQuery();
		MessageBox::Show("Course updated successfully");

		ClearForm();
		LoadData();
		sqlConn->Close();
		globalCourseID = 0;
	}
	catch (Exception^ ex) {
		MessageBox::Show("Error updating course: " + ex->Message);
	}
}
private: System::Void btnDelete_Click(System::Object^ sender, System::EventArgs^ e) {
	if (globalCourseID == 0) {
		MessageBox::Show("Please find a course to delete");
		return;
	}

	if (MessageBox::Show("Are you sure you want to delete this course?", "Confirm Delete",
		MessageBoxButtons::YesNo, MessageBoxIcon::Question) == System::Windows::Forms::DialogResult::Yes) {
		try {
			sqlConn->ConnectionString = ConnectionStr;
			sqlConn->Open();
			sqlCmd->Connection = sqlConn;

			sqlCmd->CommandText = "DELETE FROM courses WHERE id = @id";
			sqlCmd->Parameters->Clear();
			sqlCmd->Parameters->AddWithValue("@id", globalCourseID);

			sqlCmd->ExecuteNonQuery();
			MessageBox::Show("Course deleted successfully");

			ClearForm();
			LoadData();
			sqlConn->Close();
			globalCourseID = 0;
		}
		catch (Exception^ ex) {
			MessageBox::Show("Error deleting course: " + ex->Message);
		}
	}
}
private: System::Void btnFind_Click(System::Object^ sender, System::EventArgs^ e) {
	String^ searchText = txtFind->Text->Trim();
	if (searchText == "") {
		MessageBox::Show("Please enter course code or title to find", "Search Course",
			MessageBoxButtons::OK, MessageBoxIcon::Information);
		return;
	}

	try {
		sqlConn->ConnectionString = ConnectionStr;
		sqlConn->Open();
		sqlCmd->Connection = sqlConn;

		sqlCmd->CommandText = "SELECT c.*, p.Programme FROM courses c INNER JOIN programmes p ON c.Programme = p.id WHERE c.CourseCode LIKE @search OR c.CourseTitle LIKE @search";
		sqlCmd->Parameters->Clear();
		sqlCmd->Parameters->AddWithValue("@search", "%" + searchText + "%");

		sqlDR = sqlCmd->ExecuteReader();
		if (sqlDR->Read()) {
			globalCourseID = Convert::ToInt32(sqlDR["id"]);

			// Find and select the programme in ComboBox
			String^ progText = sqlDR["Programme"]->ToString();
			// Find the matching item in ComboBox
			for (int i = 0; i < cmbProgramme->Items->Count; i++) {
				if (cmbProgramme->Items[i]->ToString()->Contains(progText)) {
					cmbProgramme->SelectedIndex = i;
					break;
				}
			}

			cmbLevel->Text = sqlDR["Level"]->ToString();
			cmbSemester->Text = sqlDR["Semester"]->ToString();
			txtCourseCode->Text = sqlDR["CourseCode"]->ToString();
			txtCourseTitle->Text = sqlDR["CourseTitle"]->ToString();
			cmbCredit->Text = sqlDR["CourseCredit"]->ToString();

			MessageBox::Show("Course found! You can now update or delete.", "Course Found",
				MessageBoxButtons::OK, MessageBoxIcon::Information);
		}
		else {
			MessageBox::Show("Course not found. Please check the course code or title and try again.", "Course Not Found",
				MessageBoxButtons::OK, MessageBoxIcon::Warning);
		}
		sqlDR->Close();
		sqlConn->Close();
	}
	catch (Exception^ ex) {
		MessageBox::Show("Error finding course: " + ex->Message);
	}
}
private: System::Void btnCancel_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Close();
}
};
}
