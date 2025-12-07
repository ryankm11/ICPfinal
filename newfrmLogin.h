#pragma once
#include "user.h"

namespace AshesiMIS {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;
	using namespace MySql::Data::MySqlClient;

	/// <summary>
	/// Summary for newfrmLogin
	/// </summary>
	public ref class newfrmLogin : public System::Windows::Forms::Form
	{

	public:
		MySqlConnection^ sqlConn = gcnew MySqlConnection();
		MySqlCommand^ sqlCmd = gcnew MySqlCommand();
		MySqlDataAdapter^ sqlDA = gcnew MySqlDataAdapter();
		MySqlDataReader^ sqlDR;
		DataTable^ sqlDT = gcnew DataTable();
		String^ ConnectionStr = "datasource = localhost; port =3307;"
			"username =root; password =""; database = ashesimis";
		User^ user = gcnew User();
		newfrmLogin(void)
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
		~newfrmLogin()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::TextBox^ txtEmail;
	private: System::Windows::Forms::TextBox^ txtPassword;
	private: System::Windows::Forms::Button^ btnLogin;
	private: System::Windows::Forms::Button^ btnCancel;




	protected:

	protected:


	private: System::ComponentModel::IContainer^ components;

	private:
		/// <summary>
		/// Required designer variable.
		/// </summary>


#pragma region Windows Form Designer generated code
		/// <summary>
		/// Required method for Designer support - do not modify
		/// the contents of this method with the code editor.
		/// </summary>
		void InitializeComponent(void)
		{
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(newfrmLogin::typeid));
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->txtEmail = (gcnew System::Windows::Forms::TextBox());
			this->txtPassword = (gcnew System::Windows::Forms::TextBox());
			this->btnLogin = (gcnew System::Windows::Forms::Button());
			this->btnCancel = (gcnew System::Windows::Forms::Button());
			this->SuspendLayout();
			// 
			// label1
			// 
			this->label1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 16.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label1->Location = System::Drawing::Point(118, 9);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(366, 50);
			this->label1->TabIndex = 0;
			this->label1->Text = L"Login";
			this->label1->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
			this->label1->Click += gcnew System::EventHandler(this, &newfrmLogin::label1_Click);
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label2->Location = System::Drawing::Point(22, 74);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(80, 29);
			this->label2->TabIndex = 1;
			this->label2->Text = L"Email:";
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label3->Location = System::Drawing::Point(24, 132);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(126, 29);
			this->label3->TabIndex = 2;
			this->label3->Text = L"Password:";
			this->label3->Click += gcnew System::EventHandler(this, &newfrmLogin::label3_Click);
			// 
			// txtEmail
			// 
			this->txtEmail->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->txtEmail->Location = System::Drawing::Point(192, 78);
			this->txtEmail->Name = L"txtEmail";
			this->txtEmail->Size = System::Drawing::Size(255, 34);
			this->txtEmail->TabIndex = 3;
			// 
			// txtPassword
			// 
			this->txtPassword->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->txtPassword->Location = System::Drawing::Point(192, 132);
			this->txtPassword->Name = L"txtPassword";
			this->txtPassword->PasswordChar = '*';
			this->txtPassword->Size = System::Drawing::Size(255, 34);
			this->txtPassword->TabIndex = 4;
			this->txtPassword->TextChanged += gcnew System::EventHandler(this, &newfrmLogin::textBox2_TextChanged);
			// 
			// btnLogin
			// 
			this->btnLogin->BackColor = System::Drawing::SystemColors::Window;
			this->btnLogin->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnLogin->Location = System::Drawing::Point(189, 203);
			this->btnLogin->Name = L"btnLogin";
			this->btnLogin->Size = System::Drawing::Size(115, 38);
			this->btnLogin->TabIndex = 5;
			this->btnLogin->Text = L"Login";
			this->btnLogin->UseVisualStyleBackColor = false;
			this->btnLogin->Click += gcnew System::EventHandler(this, &newfrmLogin::btnLogin_Click);
			// 
			// btnCancel
			// 
			this->btnCancel->BackColor = System::Drawing::SystemColors::Window;
			this->btnCancel->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnCancel->Location = System::Drawing::Point(333, 203);
			this->btnCancel->Name = L"btnCancel";
			this->btnCancel->Size = System::Drawing::Size(119, 38);
			this->btnCancel->TabIndex = 6;
			this->btnCancel->Text = L"Cancel";
			this->btnCancel->UseVisualStyleBackColor = false;
			this->btnCancel->Click += gcnew System::EventHandler(this, &newfrmLogin::btnCancel_Click);
			// 
			// newfrmLogin
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::IndianRed;
			this->ClientSize = System::Drawing::Size(707, 397);
			this->Controls->Add(this->btnCancel);
			this->Controls->Add(this->btnLogin);
			this->Controls->Add(this->txtPassword);
			this->Controls->Add(this->txtEmail);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->label1);
			this->Icon = (cli::safe_cast<System::Drawing::Icon^>(resources->GetObject(L"$this.Icon")));
			this->MaximizeBox = false;
			this->MinimizeBox = false;
			this->Name = L"newfrmLogin";
			this->Text = L"Ashesi MIS";
			this->Load += gcnew System::EventHandler(this, &newfrmLogin::newfrmLogin_Load);
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void newfrmLogin_Load(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void backgroundWorker1_DoWork(System::Object^ sender, System::ComponentModel::DoWorkEventArgs^ e) {
	}
	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void label1_Click(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void label3_Click(System::Object^ sender, System::EventArgs^ e) {
	}
private: System::Void textBox2_TextChanged(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void btnCancel_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Close();
}
private: System::Void btnLogin_Click(System::Object^ sender, System::EventArgs^ e) {
	String^ email = txtEmail->Text->Trim();
	String^ password = txtPassword->Text->Trim();
	if (email->Length == 0 || password->Length == 0) {
		MessageBox::Show("Please enter and password", "", MessageBoxButtons::OK);
		return;
	}

	try {
		// Ensure connection is closed before changing ConnectionString or opening
		if (sqlConn->State == System::Data::ConnectionState::Open) {
			try { sqlConn->Close(); } catch (...) {}
		}

		// Set the connection string (you can also move this to the constructor to avoid repeated set)
		sqlConn->ConnectionString = ConnectionStr;
		sqlConn->Open();

		sqlCmd->Connection = sqlConn;
		sqlCmd->CommandText = "SELECT * FROM users where email=@email AND password=@pwd";

		// Clear any previously added parameters (prevents duplicates on repeated clicks)
		sqlCmd->Parameters->Clear();
		sqlCmd->Parameters->AddWithValue("@email", email);
		sqlCmd->Parameters->AddWithValue("@pwd", password);

		// Execute reader
		sqlDR = sqlCmd->ExecuteReader();

		if (sqlDR->Read()) {
			user->id = Convert::ToInt32(sqlDR["id"]);
			user->fName = sqlDR["FirstName"]->ToString();
			user->lName = sqlDR["LastName"]->ToString();
			user->email = sqlDR["Email"]->ToString();
			user->password = sqlDR["Password"]->ToString();
			user->roleNum = Convert::ToInt32(sqlDR["Role"]);
			MessageBox::Show("Hello " + sqlDR["FirstName"]);
			this->Close();
		}
		else {
			MessageBox::Show("Email or Password is incorrect", "", MessageBoxButtons::OK);
			// fall through to finally block so resources get closed
		}
	}
	catch (Exception^ ex) {
		MessageBox::Show("Failed to connect to database " + ex->Message,
			"Data Base Error Connection", MessageBoxButtons::OK);
	}
	finally {
		// Close/cleanup reader and connection to allow retry without restarting app
		try {
			if (sqlDR != nullptr && sqlDR->IsClosed == false) {
				sqlDR->Close();
			}
		}
		catch (...) {}

		try {
			if (sqlConn != nullptr && sqlConn->State == System::Data::ConnectionState::Open) {
				sqlConn->Close();
			}
		}
		catch (...) {}

		// Always clear parameters to avoid duplicates on next login attempt
		try { if (sqlCmd != nullptr) sqlCmd->Parameters->Clear(); } catch (...) {}
	}
}
};
}
