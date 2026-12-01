
void FUN_000666e0(undefined4 param_1,undefined4 *param_2,int *param_3,void *param_4,
                 undefined4 *param_5,undefined4 *param_6,undefined4 *param_7)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 *apuStack_cbd8 [2];
  undefined1 auStack_cbd0 [16];
  int iStack_cbc0;
  int local_cbbc;
  int local_cbb8;
  int local_cbb4;
  int local_cbb0;
  undefined1 auStack_cbac [260];
  undefined4 local_caa8;
  undefined4 uStack_caa4;
  undefined4 uStack_caa0;
  undefined4 uStack_ca9c;
  undefined4 local_ca98;
  undefined4 uStack_ca94;
  undefined4 local_ca90;
  undefined4 uStack_ca8c;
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
  
  local_cbb4 = param_3[0xe];
  iStack_cbc0 = param_3[0xb];
  local_cbb0 = param_3[0xf];
  local_cbbc = param_3[0xc];
  local_cbb8 = param_3[0xd];
  memcpy(auStack_cbac,param_4,0x104);
  local_caa8 = *param_5;
  uStack_caa4 = param_5[1];
  uStack_caa0 = param_5[2];
  uStack_ca9c = param_5[3];
  local_ca98 = *param_6;
  uStack_ca94 = param_6[1];
  local_ca90 = *param_7;
  uStack_ca8c = param_7[1];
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
  puStack_ca88 = (undefined1 *)(&DAT_00463ba4);
  apcStack_b0[0] = (undefined1 *)((code *)&DAT_00463bb8);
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
    FUN_001903a0((int *)((int *)&puStack_ca88),(undefined4 *)(param_2),(uint)(0x34));
    if (iStack_9c != 0) goto LAB_0006690c;
LAB_00066a7c:
    std__ostream__write((char *)&puStack_ca88,(int)&iStack_cbc0);
    std__ostream__write((char *)&puStack_ca88,*param_3);
    std__ostream__write((char *)&puStack_ca88,param_3[3]);
    FUN_000a423c((int *)((int *)&puStack_ca88));
    FUN_00190648((int *)((int *)&puStack_ca88));
    if (uVar2 == 0) goto LAB_0006690c;
  }
  else {
    FUN_0004bf3c();
    FUN_0004da90((uint *)((uint *)apuStack_cbd8));
    FUN_001903a0((int *)((int *)&puStack_ca88),(undefined4 *)(apuStack_cbd8),(uint)(0x15));
    if (apuStack_cbd8[0] != auStack_cbd0) {
      operator_delete(apuStack_cbd8[0]);
    }
    if (iStack_9c == 0) {
      apuStack_cbd8[0] = (undefined1 *)((undefined1 *)param_2[1]);
      std__ostream__write((char *)&puStack_ca88,(int)apuStack_cbd8);
      std____ostream_insert_char_std__char_traits_char
                ((ostream *)&puStack_ca88,(char *)*param_2,param_2[1]);
      iVar6 = param_3[4];
      iVar3 = param_3[3];
      iVar5 = *param_3;
      iVar7 = param_3[1];
      iVar4 = FUN_000a442c();
      apuStack_cbd8[0] = (undefined1 *)((undefined1 *)((iVar6 - iVar3) + (iVar7 - iVar5) + 0x138 + iVar4));
      std__ostream__write((char *)&puStack_ca88,(int)apuStack_cbd8);
      if (iStack_9c == 0) goto LAB_00066a7c;
    }
  }
  FUN_0004bf64();
LAB_0006690c:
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
  local_c9fc[0] = (undefined1 **)(&PTR_ulog_filebuf_vf00_1_00463b20);
  puStack_ca88 = (undefined1 *)(&DAT_0045f3dc);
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

