#pragma once
#include "user.h"
#include "frmDepartment.h"
#include "frmProgrammes.h"
#include "frmCourses.h"


namespace AshesiMIS {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for frmMain
	/// </summary>
	public ref class frmMain : public System::Windows::Forms::Form
	{
	public:
		frmMain(User^ user)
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
		~frmMain()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::MenuStrip^ menuStrip1;
	protected:














	private: System::Windows::Forms::MenuStrip^ menuStrip2;
	private: System::Windows::Forms::ToolStripMenuItem^ studentToolStripMenuItem1;
	private: System::Windows::Forms::ToolStripMenuItem^ registerCoursesToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ viewGradesToolStripMenuItem1;
	private: System::Windows::Forms::ToolStripMenuItem^ facultyToolStripMenuItem1;
	private: System::Windows::Forms::ToolStripMenuItem^ enterGradesToolStripMenuItem1;
	private: System::Windows::Forms::ToolStripMenuItem^ generateReportToolStripMenuItem1;
	private: System::Windows::Forms::ToolStripMenuItem^ administrationToolStripMenuItem1;
	private: System::Windows::Forms::ToolStripMenuItem^ registerFacultyToolStripMenuItem1;

	private: System::Windows::Forms::ToolStripMenuItem^ systemSetupToolStripMenuItem1;
	private: System::Windows::Forms::ToolStripMenuItem^ registerStudentToolStripMenuItem1;
	private: System::Windows::Forms::ToolStripMenuItem^ addFacultyToolStripMenuItem1;
	private: System::Windows::Forms::ToolStripMenuItem^ addDepartmentToolStripMenuItem1;
	private: System::Windows::Forms::ToolStripMenuItem^ addCourseToolStripMenuItem1;
	private: System::Windows::Forms::ToolStripMenuItem^ addUsersToolStripMenuItem1;
	private: System::Windows::Forms::ToolStripMenuItem^ toolStripMenuItem1;
	private: System::Windows::Forms::ToolStripMenuItem^ addProgramToolStripMenuItem;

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
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(frmMain::typeid));
			this->menuStrip1 = (gcnew System::Windows::Forms::MenuStrip());
			this->toolStripMenuItem1 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->menuStrip2 = (gcnew System::Windows::Forms::MenuStrip());
			this->studentToolStripMenuItem1 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->registerCoursesToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->viewGradesToolStripMenuItem1 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->facultyToolStripMenuItem1 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->enterGradesToolStripMenuItem1 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->generateReportToolStripMenuItem1 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->administrationToolStripMenuItem1 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->registerFacultyToolStripMenuItem1 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->registerStudentToolStripMenuItem1 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->systemSetupToolStripMenuItem1 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->addFacultyToolStripMenuItem1 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->addDepartmentToolStripMenuItem1 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->addCourseToolStripMenuItem1 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->addUsersToolStripMenuItem1 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->addProgramToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->menuStrip1->SuspendLayout();
			this->menuStrip2->SuspendLayout();
			this->SuspendLayout();
			// 
			// menuStrip1
			// 
			this->menuStrip1->ImageScalingSize = System::Drawing::Size(20, 20);
			this->menuStrip1->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(1) { this->toolStripMenuItem1 });
			this->menuStrip1->Location = System::Drawing::Point(0, 28);
			this->menuStrip1->Name = L"menuStrip1";
			this->menuStrip1->Size = System::Drawing::Size(699, 28);
			this->menuStrip1->TabIndex = 1;
			this->menuStrip1->Text = L"menuStrip1";
			// 
			// toolStripMenuItem1
			// 
			this->toolStripMenuItem1->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"toolStripMenuItem1.Image")));
			this->toolStripMenuItem1->Name = L"toolStripMenuItem1";
			this->toolStripMenuItem1->Size = System::Drawing::Size(55, 24);
			this->toolStripMenuItem1->Text = L"   ";
			// 
			// menuStrip2
			// 
			this->menuStrip2->ImageScalingSize = System::Drawing::Size(20, 20);
			this->menuStrip2->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(4) {
				this->studentToolStripMenuItem1,
					this->facultyToolStripMenuItem1, this->administrationToolStripMenuItem1, this->systemSetupToolStripMenuItem1
			});
			this->menuStrip2->Location = System::Drawing::Point(0, 0);
			this->menuStrip2->Name = L"menuStrip2";
			this->menuStrip2->Size = System::Drawing::Size(699, 28);
			this->menuStrip2->TabIndex = 3;
			this->menuStrip2->Text = L"menuStrip2";
			// 
			// studentToolStripMenuItem1
			// 
			this->studentToolStripMenuItem1->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(2) {
				this->registerCoursesToolStripMenuItem,
					this->viewGradesToolStripMenuItem1
			});
			this->studentToolStripMenuItem1->Name = L"studentToolStripMenuItem1";
			this->studentToolStripMenuItem1->Size = System::Drawing::Size(74, 24);
			this->studentToolStripMenuItem1->Text = L"Student";
			// 
			// registerCoursesToolStripMenuItem
			// 
			this->registerCoursesToolStripMenuItem->Name = L"registerCoursesToolStripMenuItem";
			this->registerCoursesToolStripMenuItem->Size = System::Drawing::Size(201, 26);
			this->registerCoursesToolStripMenuItem->Text = L"Register Courses";
			// 
			// viewGradesToolStripMenuItem1
			// 
			this->viewGradesToolStripMenuItem1->Name = L"viewGradesToolStripMenuItem1";
			this->viewGradesToolStripMenuItem1->Size = System::Drawing::Size(201, 26);
			this->viewGradesToolStripMenuItem1->Text = L"View Grades";
			// 
			// facultyToolStripMenuItem1
			// 
			this->facultyToolStripMenuItem1->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(2) {
				this->enterGradesToolStripMenuItem1,
					this->generateReportToolStripMenuItem1
			});
			this->facultyToolStripMenuItem1->Name = L"facultyToolStripMenuItem1";
			this->facultyToolStripMenuItem1->Size = System::Drawing::Size(68, 24);
			this->facultyToolStripMenuItem1->Text = L"Faculty";
			// 
			// enterGradesToolStripMenuItem1
			// 
			this->enterGradesToolStripMenuItem1->Name = L"enterGradesToolStripMenuItem1";
			this->enterGradesToolStripMenuItem1->Size = System::Drawing::Size(201, 26);
			this->enterGradesToolStripMenuItem1->Text = L"Enter Grades";
			// 
			// generateReportToolStripMenuItem1
			// 
			this->generateReportToolStripMenuItem1->Name = L"generateReportToolStripMenuItem1";
			this->generateReportToolStripMenuItem1->Size = System::Drawing::Size(201, 26);
			this->generateReportToolStripMenuItem1->Text = L"Generate Report";
			// 
			// administrationToolStripMenuItem1
			// 
			this->administrationToolStripMenuItem1->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(2) {
				this->registerFacultyToolStripMenuItem1,
					this->registerStudentToolStripMenuItem1
			});
			this->administrationToolStripMenuItem1->Name = L"administrationToolStripMenuItem1";
			this->administrationToolStripMenuItem1->Size = System::Drawing::Size(121, 24);
			this->administrationToolStripMenuItem1->Text = L"Administration";
			// 
			// registerFacultyToolStripMenuItem1
			// 
			this->registerFacultyToolStripMenuItem1->Name = L"registerFacultyToolStripMenuItem1";
			this->registerFacultyToolStripMenuItem1->Size = System::Drawing::Size(201, 26);
			this->registerFacultyToolStripMenuItem1->Text = L"Register Faculty";
			// 
			// registerStudentToolStripMenuItem1
			// 
			this->registerStudentToolStripMenuItem1->Name = L"registerStudentToolStripMenuItem1";
			this->registerStudentToolStripMenuItem1->Size = System::Drawing::Size(201, 26);
			this->registerStudentToolStripMenuItem1->Text = L"Register Student";
			// 
			// systemSetupToolStripMenuItem1
			// 
			this->systemSetupToolStripMenuItem1->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(5) {
				this->addFacultyToolStripMenuItem1,
					this->addDepartmentToolStripMenuItem1, this->addCourseToolStripMenuItem1, this->addUsersToolStripMenuItem1, this->addProgramToolStripMenuItem
			});
			this->systemSetupToolStripMenuItem1->Name = L"systemSetupToolStripMenuItem1";
			this->systemSetupToolStripMenuItem1->Size = System::Drawing::Size(112, 24);
			this->systemSetupToolStripMenuItem1->Text = L"System Setup";
			// 
			// addFacultyToolStripMenuItem1
			// 
			this->addFacultyToolStripMenuItem1->Name = L"addFacultyToolStripMenuItem1";
			this->addFacultyToolStripMenuItem1->Size = System::Drawing::Size(224, 26);
			this->addFacultyToolStripMenuItem1->Text = L"Add Faculty";
			// 
			// addDepartmentToolStripMenuItem1
			// 
			this->addDepartmentToolStripMenuItem1->Name = L"addDepartmentToolStripMenuItem1";
			this->addDepartmentToolStripMenuItem1->Size = System::Drawing::Size(224, 26);
			this->addDepartmentToolStripMenuItem1->Text = L"Add Department";
			this->addDepartmentToolStripMenuItem1->Click += gcnew System::EventHandler(this, &frmMain::addDepartmentToolStripMenuItem1_Click);
			// 
			// addCourseToolStripMenuItem1
			// 
			this->addCourseToolStripMenuItem1->Name = L"addCourseToolStripMenuItem1";
			this->addCourseToolStripMenuItem1->Size = System::Drawing::Size(224, 26);
			this->addCourseToolStripMenuItem1->Text = L"Add Course";
			this->addCourseToolStripMenuItem1->Click += gcnew System::EventHandler(this, &frmMain::addCourseToolStripMenuItem1_Click);
			// 
			// addUsersToolStripMenuItem1
			// 
			this->addUsersToolStripMenuItem1->Name = L"addUsersToolStripMenuItem1";
			this->addUsersToolStripMenuItem1->Size = System::Drawing::Size(224, 26);
			this->addUsersToolStripMenuItem1->Text = L"Add Users";
			// 
			// addProgramToolStripMenuItem
			// 
			this->addProgramToolStripMenuItem->Name = L"addProgramToolStripMenuItem";
			this->addProgramToolStripMenuItem->Size = System::Drawing::Size(224, 26);
			this->addProgramToolStripMenuItem->Text = L"Add Program";
			this->addProgramToolStripMenuItem->Click += gcnew System::EventHandler(this, &frmMain::addProgramToolStripMenuItem_Click);
			// 
			// frmMain
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(699, 253);
			this->Controls->Add(this->menuStrip1);
			this->Controls->Add(this->menuStrip2);
			this->Icon = (cli::safe_cast<System::Drawing::Icon^>(resources->GetObject(L"$this.Icon")));
			this->IsMdiContainer = true;
			this->MainMenuStrip = this->menuStrip1;
			this->Name = L"frmMain";
			this->Text = L"Ashesi MIS";
			this->WindowState = System::Windows::Forms::FormWindowState::Maximized;
			this->FormClosing += gcnew System::Windows::Forms::FormClosingEventHandler(this, &frmMain::frmMain_FormClosing);
			this->Load += gcnew System::EventHandler(this, &frmMain::frmMain_Load);
			this->menuStrip1->ResumeLayout(false);
			this->menuStrip1->PerformLayout();
			this->menuStrip2->ResumeLayout(false);
			this->menuStrip2->PerformLayout();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void studentToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
	}
private: System::Void frmMain_Load(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void frmMain_FormClosing(System::Object^ sender, System::Windows::Forms::FormClosingEventArgs^ e) {
	//Optional Confirmation 
	if (MessageBox::Show(
		"Do you want to exit?", "Confirm Exit", MessageBoxButtons::YesNo,
		MessageBoxIcon::Question) == System::Windows::Forms::DialogResult::Yes) {

		//Close the entire app
		//Application::Exit();
		//return;
	}
	else {
		e->Cancel = true;//cancel closing
		return;
	}
}
private: System::Void addDepartmentToolStripMenuItem1_Click(System::Object^ sender, System::EventArgs^ e) {
	AshesiMIS::frmDepartment frmDept;
	frmDept.ShowDialog();
}

private: System::Void addProgramToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
	AshesiMIS::frmProgrammes frmProg;
	frmProg.ShowDialog();
}
private: System::Void addCourseToolStripMenuItem1_Click(System::Object^ sender, System::EventArgs^ e) {
	AshesiMIS::frmCourses frmCourse;
	frmCourse.ShowDialog();
}
};
}
