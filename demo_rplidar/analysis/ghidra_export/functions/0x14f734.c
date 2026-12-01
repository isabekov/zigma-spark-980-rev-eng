
void FUN_0014f734(undefined4 *param_1,int *param_2,int *param_3,int param_4,undefined4 *param_5)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined1 *apuStack_cadc [2];
  undefined1 auStack_cad4 [16];
  int iStack_cac4;
  int local_cac0;
  int local_cabc;
  int local_cab8;
  int local_cab4;
  undefined4 local_cab0;
  undefined4 local_caac;
  undefined4 local_caa8;
  undefined4 local_caa4;
  undefined4 local_caa0;
  undefined1 *puStack_ca88;
  code *local_ca84 [7];
  locale alStack_ca68 [28];
  __basic_file_char a_Stack_ca4c [80];
  undefined1 **local_c9fc [7];
  locale alStack_c9e0 [28];
  __basic_file_char a_Stack_c9c4 [80];
  undefined1 *local_c974;
  undefined4 local_c970;
  undefined1 local_c96c [33808];
  undefined4 uStack_455c;
  undefined1 **appuStack_4558 [7];
  locale alStack_453c [28];
  __basic_file_char a_Stack_4520 [80];
  undefined1 *puStack_44d0;
  undefined4 uStack_44cc;
  undefined1 auStack_44c8 [16];
  undefined4 uStack_44b8;
  undefined4 uStack_b4;
  code *apcStack_b0 [5];
  int iStack_9c;
  undefined4 uStack_40;
  undefined1 uStack_3c;
  undefined1 uStack_3b;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  memset(&iStack_cac4,0,0x3c);
  local_cab4 = param_2[0xf];
  puVar9 = (undefined4 *)((undefined4 *)*param_5);
  iStack_cac4 = param_2[0xb];
  local_cac0 = param_2[0xc];
  local_cab0 = *puVar9;
  local_cabc = param_2[0xd];
  local_cab8 = param_2[0xe];
  local_caac = puVar9[1];
  local_caa8 = puVar9[2];
  local_caa4 = puVar9[3];
  local_caa0 = puVar9[4];
  bVar1 = FUN_0004be1c();
  if (!bVar1) {
    return;
  }
  std__ios_base__ios_base((ios_base *)apcStack_b0);
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_3b = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  apcStack_b0[0] = (undefined1 *)((code *)&DAT_00463bb8);
  puStack_ca88 = (undefined1 *)(&DAT_00463ba4);
  std__ios__init((streambuf *)apcStack_b0);
  puStack_ca88 = (undefined1 *)(&DAT_00463bcc);
  apcStack_b0[0] = (undefined1 *)((code *)&DAT_00463be0);
  std__filebuf__filebuf((filebuf *)local_ca84);
  std__ios__init((streambuf *)((ostream *)&puStack_ca88 + *(int *)(puStack_ca88 + -0xc)));
  puStack_ca88 = (undefined1 *)(&DAT_0045f3dc);
  apcStack_b0[0] = (undefined1 *)((code *)&DAT_0045f3f0);
  std__filebuf__filebuf((filebuf *)local_c9fc);
  local_c974 = (undefined1 *)(local_c96c);
  local_c970 = 0;
  local_c96c[0] = 0;
  local_c9fc[0] = (undefined1 **)(&PTR_ulog_filebuf_vf00_1_00463b20);
  uStack_455c = 0;
  apcStack_b0[0] = (undefined1 *)((code *)&DAT_0045f438);
  puStack_ca88 = (undefined1 *)(&DAT_0045f424);
  std__filebuf__filebuf((filebuf *)appuStack_4558);
  puStack_44d0 = (undefined1 *)(auStack_44c8);
  auStack_44c8[0] = 0;
  uStack_44cc = 0;
  uStack_b4 = 0;
  appuStack_4558[0] = (undefined1 **)(&PTR_zlog_filebuf_vf00_1_00463b60);
  uStack_44b8 = 0xffffffff;
  uVar2 = FUN_0004badc((char *)("HOSLAM_PACK_DEBUG_INFO"),(uint)(1));
  if (uVar2 == 0) {
    FUN_001903a0((int *)((int *)&puStack_ca88),(undefined4 *)(param_1),(uint)(0x34));
    if (iStack_9c != 0) goto LAB_0014f936;
LAB_0014fab0:
    std__ostream__write((char *)&puStack_ca88,(int)&iStack_cac4);
    std__ostream__write((char *)&puStack_ca88,*param_2);
    std__ostream__write((char *)&puStack_ca88,param_2[3]);
    std__ostream__write((char *)&puStack_ca88,*param_3);
    std__ostream__write((char *)&puStack_ca88,param_4);
    FUN_000a423c((int *)((int *)&puStack_ca88));
    FUN_00190648((int *)((int *)&puStack_ca88));
    if (uVar2 == 0) goto LAB_0014f936;
  }
  else {
    FUN_0004bf3c();
    FUN_0004da90((uint *)((uint *)apuStack_cadc));
    FUN_001903a0((int *)((int *)&puStack_ca88),(undefined4 *)(apuStack_cadc),(uint)(0x15));
    if (apuStack_cadc[0] != auStack_cad4) {
      operator_delete(apuStack_cadc[0]);
    }
    if (iStack_9c == 0) {
      apuStack_cadc[0] = (undefined1 *)((undefined1 *)param_1[1]);
      std__ostream__write((char *)&puStack_ca88,(int)apuStack_cadc);
      std____ostream_insert_char_std__char_traits_char
                ((ostream *)&puStack_ca88,(char *)*param_1,param_1[1]);
      iVar5 = *param_3;
      iVar10 = param_3[1];
      iVar3 = *param_2;
      iVar7 = param_2[1];
      iVar6 = param_2[3];
      iVar8 = param_2[4];
      iVar4 = FUN_000a442c();
      apuStack_cadc[0] =
           (undefined1 *)((undefined1 *)((iVar8 - iVar6) + (iVar10 - iVar5) + 0x140 + (iVar7 - iVar3) + iVar4));
      std__ostream__write((char *)&puStack_ca88,(int)apuStack_cadc);
      if (iStack_9c == 0) goto LAB_0014fab0;
    }
  }
  FUN_0004bf64();
LAB_0014f936:
  appuStack_4558[0] = (undefined1 **)(&PTR_zlog_filebuf_vf00_1_00463b60);
  puStack_ca88 = (undefined1 *)(&DAT_0045f424);
  apcStack_b0[0] = (undefined1 *)((code *)&DAT_0045f438);
  if (puStack_44d0 != auStack_44c8) {
    operator_delete(puStack_44d0);
  }
  appuStack_4558[0] = (undefined1 **)((undefined1 **)std__ios_base__Init__Init);
  std__filebuf__close();
  std____basic_file_char______basic_file(a_Stack_4520);
  appuStack_4558[0] = (undefined1 **)((undefined1 **)link);
  std__locale___locale(alStack_453c);
  puStack_ca88 = (undefined1 *)(&DAT_0045f3dc);
  local_c9fc[0] = (undefined1 **)(&PTR_ulog_filebuf_vf00_1_00463b20);
  apcStack_b0[0] = (undefined1 *)((code *)&DAT_0045f3f0);
  if (local_c974 != local_c96c) {
    operator_delete(local_c974);
  }
  local_c9fc[0] = (undefined1 **)((undefined1 **)std__ios_base__Init__Init);
  std__filebuf__close();
  std____basic_file_char______basic_file(a_Stack_c9c4);
  local_c9fc[0] = (undefined1 **)((undefined1 **)link);
  std__locale___locale(alStack_c9e0);
  puStack_ca88 = (undefined1 *)(&DAT_00463bcc);
  apcStack_b0[0] = (undefined1 *)((code *)&DAT_00463be0);
  local_ca84[0] = (undefined1 *)(std__ios_base__Init__Init);
  std__filebuf__close();
  std____basic_file_char______basic_file(a_Stack_ca4c);
  local_ca84[0] = (undefined1 *)(link);
  std__locale___locale(alStack_ca68);
  puStack_ca88 = (undefined1 *)(&DAT_00463ba4);
  apcStack_b0[0] = (undefined1 *)(pwrite);
  std__ios_base___ios_base((ios_base *)apcStack_b0);
  return;
}

