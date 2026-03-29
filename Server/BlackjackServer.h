#ifndef Unit1H
#define Unit1H
#include <System.Classes.hpp>
#include <Vcl.Controls.hpp>
#include <Vcl.StdCtrls.hpp>
#include <Vcl.Forms.hpp>
#include <IdBaseComponent.hpp>
#include <IdComponent.hpp>
#include <IdContext.hpp>
#include <IdCustomTCPServer.hpp>
#include <IdTCPServer.hpp>:
#include <IdComponent.hpp>
#include <IdContext.hpp>#
#include <IdCustomTCPServer.hpp>i
#include <IdTCPServer.hpp>nclude <IdBaseComponent.hpp>
#include <IdComponent.hpp>
#include <IdCustomTCPServer.hpp>
#include <IdTCPServer.hpp>
#include <IdContext.hpp>

class TForm1 : public TForm
{
__published:
    TIdTCPServer *ServerTCP;
    TButton *BtnStart;
	TMemo *MemoLog;
    TLabel *LblStatus;
    void __fastcall BtnStartClick(TObject *Sender);
    void __fastcall ServerTCPExecute(TIdContext *AContext);
private:
public:
    __fastcall TForm1(TComponent* Owner);
};
extern PACKAGE TForm1 *Form1;
//---------------------------------------------------------------------------
#endif
