
void FUN_000aec84(undefined4 param_1,undefined4 *param_2,int param_3,int *param_4)

{
  bool bVar1;
  uint uVar2;
  int iStack_ca9c;
  undefined1 *apuStack_ca98 [2];
  undefined1 auStack_ca90 [16];
  undefined1 *apuStack_ca80 [35];
  undefined1 **local_c9f4 [34];
  undefined1 *local_c96c;
  undefined4 local_c968;
  undefined1 local_c964 [33808];
  undefined4 uStack_4554;
  undefined1 **appuStack_4550 [34];
  undefined1 *puStack_44c8;
  undefined4 uStack_44c4;
  undefined1 auStack_44c0 [16];
  undefined4 uStack_44b0;
  undefined4 uStack_ac;
  code *apcStack_a8 [5];
  int iStack_94;
  undefined4 uStack_38;
  undefined1 uStack_34;
  undefined1 uStack_33;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iStack_ca9c = (param_4[1] - *param_4 >> 3) * 0x265b7d4d;
  bVar1 = FUN_0004be1c();
  if (!bVar1) {
    return;
  }
  std__ios_base__ios_base((ios_base *)apcStack_a8);
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_33 = 0;
  apcStack_a8[0] = (undefined1 *)(pwrite);
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  std__ofstream__ofstream((ofstream *)apuStack_ca80);
  apuStack_ca80[0] = (undefined1 *)(&DAT_0045f3dc);
  apcStack_a8[0] = (undefined1 *)((code *)&DAT_0045f3f0);
  std__filebuf__filebuf((filebuf *)local_c9f4);
  local_c96c = (undefined1 *)(local_c964);
  uStack_4554 = 0;
  local_c968 = 0;
  local_c964[0] = 0;
  local_c9f4[0] = (undefined1 **)(&PTR_ulog_filebuf_vf00_1_00463b20);
  apcStack_a8[0] = (undefined1 *)((code *)&DAT_0045f438);
  apuStack_ca80[0] = (undefined1 *)(&DAT_0045f424);
  std__filebuf__filebuf((filebuf *)appuStack_4550);
  puStack_44c8 = (undefined1 *)(auStack_44c0);
  auStack_44c0[0] = 0;
  uStack_44c4 = 0;
  appuStack_4550[0] = (undefined1 **)(&PTR_zlog_filebuf_vf00_1_00463b60);
  uStack_ac = 0;
  uStack_44b0 = 0xffffffff;
  uVar2 = FUN_0004badc((char *)("HOSLAM_PACK_DEBUG_INFO"),(uint)(1));
  if (uVar2 == 0) {
    FUN_001903a0((int *)((int *)apuStack_ca80),(undefined4 *)(param_2),(uint)(0x34));
    if (iStack_94 != 0) goto LAB_000aee04;
LAB_000aee5a:
    std__ostream__write((char *)apuStack_ca80,(int)&iStack_ca9c);
    std__ostream__write((char *)apuStack_ca80,param_3);
    std__ostream__write((char *)apuStack_ca80,*param_4);
    FUN_00190648((int *)((int *)apuStack_ca80));
    if (uVar2 == 0) goto LAB_000aee04;
  }
  else {
    FUN_0004bf3c();
    FUN_0004da90((uint *)((uint *)apuStack_ca98));
    FUN_001903a0((int *)((int *)apuStack_ca80),(undefined4 *)(apuStack_ca98),(uint)(0x15));
    if (apuStack_ca98[0] != auStack_ca90) {
      operator_delete(apuStack_ca98[0]);
    }
    if (iStack_94 == 0) {
      apuStack_ca98[0] = (undefined1 *)((undefined1 *)param_2[1]);
      std__ostream__write((char *)apuStack_ca80,(int)apuStack_ca98);
      std____ostream_insert_char_std__char_traits_char
                ((ostream *)apuStack_ca80,(char *)*param_2,param_2[1]);
      apuStack_ca98[0] = (undefined1 *)((undefined1 *)(iStack_ca9c * 0x1c28 + 0x1c2c));
      std__ostream__write((char *)apuStack_ca80,(int)apuStack_ca98);
      if (iStack_94 == 0) goto LAB_000aee5a;
    }
  }
  FUN_0004bf64();
LAB_000aee04:
  ofstream_vf00((undefined4 *)((undefined4 *)apuStack_ca80));
  return;
}

