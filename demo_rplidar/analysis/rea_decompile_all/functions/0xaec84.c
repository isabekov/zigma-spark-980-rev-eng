// rea decompile_all
// name: FUN_000aec84
// address: 0xaec84
// body: available
// range: 0xaec84-0xaee93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000aec84(undefined4 param_1,undefined4 *param_2,int param_3,int *param_4)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iStack_ca9c;
  undefined1 *apuStack_ca98 [2];
  undefined1 auStack_ca90 [16];
  undefined *apuStack_ca80 [35];
  undefined **local_c9f4 [34];
  undefined1 *local_c96c;
  undefined4 local_c968;
  undefined1 local_c964 [33808];
  undefined4 uStack_4554;
  undefined **appuStack_4550 [34];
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
  iVar1 = FUN_0004be1c();
  if (iVar1 == 0) {
    return;
  }
  std::ios_base::ios_base((ios_base *)apcStack_a8);
  puVar2 = &std::ios::vtable;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_33 = 0;
  apcStack_a8[0] = pwrite;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  std::ofstream::ofstream((ofstream *)apuStack_ca80);
  apuStack_ca80[0] = &DAT_0045f3dc;
  apcStack_a8[0] = (code *)&DAT_0045f3f0;
  std::filebuf::filebuf((filebuf *)local_c9f4);
  local_c96c = local_c964;
  uStack_4554 = 0;
  puVar3 = &DAT_00463b18;
  local_c968 = 0;
  local_c964[0] = 0;
  local_c9f4[0] = &PTR_LAB_00027b88_1_00463b20;
  apcStack_a8[0] = (code *)&DAT_0045f438;
  apuStack_ca80[0] = &DAT_0045f424;
  std::filebuf::filebuf((filebuf *)appuStack_4550);
  puStack_44c8 = auStack_44c0;
  auStack_44c0[0] = 0;
  uStack_44c4 = 0;
  appuStack_4550[0] = &PTR_LAB_00027be4_1_00463b60;
  uStack_ac = 0;
  uStack_44b0 = 0xffffffff;
  iVar1 = FUN_0004badc("HOSLAM_PACK_DEBUG_INFO",1,0x85d0,0,puVar2,puVar3);
  if (iVar1 == 0) {
    FUN_001903a0((ofstream *)apuStack_ca80,param_2,0x34);
    if (iStack_94 != 0) goto LAB_000aee04;
LAB_000aee5a:
    std::ostream::write((char *)apuStack_ca80,(int)&iStack_ca9c);
    std::ostream::write((char *)apuStack_ca80,param_3);
    std::ostream::write((char *)apuStack_ca80,*param_4);
    FUN_00190648((ofstream *)apuStack_ca80);
    if (iVar1 == 0) goto LAB_000aee04;
  }
  else {
    FUN_0004bf3c();
    FUN_0004da90(apuStack_ca98);
    FUN_001903a0((ofstream *)apuStack_ca80,apuStack_ca98,0x15);
    if (apuStack_ca98[0] != auStack_ca90) {
      operator_delete(apuStack_ca98[0]);
    }
    if (iStack_94 == 0) {
      apuStack_ca98[0] = (undefined1 *)param_2[1];
      std::ostream::write((char *)apuStack_ca80,(int)apuStack_ca98);
      std::__ostream_insert<char,std::char_traits<char>>
                ((ostream *)apuStack_ca80,(char *)*param_2,param_2[1]);
      apuStack_ca98[0] = (undefined1 *)(iStack_ca9c * 0x1c28 + 0x1c2c);
      std::ostream::write((char *)apuStack_ca80,(int)apuStack_ca98);
      if (iStack_94 == 0) goto LAB_000aee5a;
    }
  }
  FUN_0004bf64();
LAB_000aee04:
  FUN_00027c40((ofstream *)apuStack_ca80);
  return;
}

