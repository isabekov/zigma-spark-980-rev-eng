// rea decompile_all
// name: FUN_003925e4
// address: 0x3925e4
// body: available
// range: 0x3925e4-0x392717 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_003925e4(undefined4 param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  ushort uVar2;
  undefined4 uVar3;
  undefined4 local_24 [2];
  
  uVar2 = *(ushort *)((int)param_2 + 0x4a);
  if ((uVar2 & 0x8000) == 0) {
    if (3 < param_3) {
      uVar3 = FUN_0038fb98(param_1,param_2,&DAT_0041517c,param_3,"invalid sRGB rendering intent");
      return uVar3;
    }
    if (((uVar2 & 4) != 0) && (param_3 != *(ushort *)(param_2 + 0x12))) {
      uVar3 = FUN_0038fb98(param_1,param_2,&DAT_0041517c,param_3,"inconsistent rendering intents");
      return uVar3;
    }
    if ((uVar2 & 0x20) != 0) {
      FUN_00393f24(param_1,"duplicate sRGB information ignored");
      return 0;
    }
    if (((uVar2 & 2) != 0) && (iVar1 = FUN_0038fa50(&DAT_00414050,param_2 + 1,100), iVar1 == 0)) {
      FUN_00393f04(param_1,"cHRM chunk does not match sRGB",2);
      uVar2 = *(ushort *)((int)param_2 + 0x4a);
    }
    if ((uVar2 & 1) != 0) {
      iVar1 = FUN_00391900(local_24,*param_2,100000,0xb18f);
      if ((iVar1 == 0) || (iVar1 = FUN_003925cc(local_24[0]), iVar1 != 0)) {
        FUN_00393f04(param_1,"gamma value does not match sRGB",2);
        uVar2 = *(ushort *)((int)param_2 + 0x4a);
      }
      else {
        uVar2 = *(ushort *)((int)param_2 + 0x4a);
      }
    }
    *(short *)(param_2 + 0x12) = (short)param_3;
    uVar3 = 1;
    param_2[1] = 64000;
    param_2[2] = 33000;
    param_2[3] = 30000;
    param_2[4] = 60000;
    param_2[5] = 15000;
    param_2[6] = 6000;
    param_2[7] = 0x7a26;
    param_2[8] = 0x8084;
    param_2[9] = 0xa117;
    param_2[10] = 0x5310;
    param_2[0xb] = 0x78d;
    param_2[0xc] = 0x8bae;
    param_2[0xd] = 0x1175d;
    param_2[0xe] = 0x2e8f;
    param_2[0xf] = 0x4680;
    param_2[0x10] = 0x1c33;
    param_2[0x11] = 0x1734d;
    *(ushort *)((int)param_2 + 0x4a) = uVar2 | 0xe7;
    *param_2 = 0xb18f;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}

