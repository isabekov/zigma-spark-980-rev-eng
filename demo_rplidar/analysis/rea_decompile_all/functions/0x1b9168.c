// rea decompile_all
// name: FUN_001b9168
// address: 0x1b9168
// body: available
// range: 0x1b9168-0x1b9241 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_001b9168(undefined4 *param_1)

{
  double *pdVar1;
  undefined8 local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  FUN_001bde44();
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_00372dd0(param_1 + 6);
  FUN_00372e68(param_1 + 0x12);
  FUN_00372e68(param_1 + 0x2e);
  FUN_00372e68(param_1 + 0x4a);
  param_1[0x66] = 0;
  param_1[0x67] = 0;
  local_60 = 0.0;
  param_1[0x68] = 0;
  do {
    pdVar1 = (double *)param_1[1];
    if (pdVar1 == (double *)param_1[2]) {
      FUN_001a91d0(param_1,&local_60);
    }
    else {
      if (pdVar1 != (double *)0x0) {
        *pdVar1 = local_60;
      }
      param_1[1] = pdVar1 + 1;
    }
    local_60 = local_60 + 1.0;
  } while (local_60 < 360.0);
  param_1[4] = 3;
  param_1[3] = 0x23;
  FUN_00372e00(0,&local_60,0,0x23,2,0,0);
  param_1[6] = (undefined4)local_60;
  param_1[7] = local_60._4_4_;
  param_1[8] = uStack_58;
  param_1[9] = uStack_54;
  param_1[10] = local_50;
  param_1[0xb] = uStack_4c;
  param_1[0xc] = uStack_48;
  param_1[0xd] = uStack_44;
  param_1[0xe] = local_40;
  param_1[0xf] = uStack_3c;
  param_1[0x10] = uStack_38;
  param_1[0x11] = uStack_34;
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined1 *)((int)param_1 + 0x15) = 0;
  return param_1;
}

