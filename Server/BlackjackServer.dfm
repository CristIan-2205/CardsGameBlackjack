object Form1: TForm1
  Left = 0
  Top = 0
  Caption = 'Form1'
  ClientHeight = 441
  ClientWidth = 624
  Color = clBtnFace
  Font.Charset = DEFAULT_CHARSET
  Font.Color = clWindowText
  Font.Height = -12
  Font.Name = 'Segoe UI'
  Font.Style = []
  TextHeight = 15
  object MemoLog: TMemo
    Left = 0
    Top = 0
    Width = 624
    Height = 441
    Align = alClient
    ScrollBars = ssVertical
    TabOrder = 0
  end
  object BtnStart: TButton
    Left = 488
    Top = 80
    Width = 97
    Height = 41
    Caption = 'Start server'
    TabOrder = 1
    OnClick = BtnStartClick
  end
  object LblStatus: TButton
    Left = 488
    Top = 176
    Width = 97
    Height = 41
    Caption = 'Close server'
    TabOrder = 2
  end
  object ServerTCP: TIdTCPServer
    Active = True
    Bindings = <>
    DefaultPort = 6000
    OnExecute = ServerTCPExecute
    Left = 16
    Top = 392
  end
end
