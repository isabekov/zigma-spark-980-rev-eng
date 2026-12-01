// rea decompile_all
// name: FUN_00266ebc
// address: 0x266ebc
// body: available
// range: 0x266ebc-0x266ed3 inclusive
// range: 0x266eda-0x266f77 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00266ebc(int param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 local_38 [2];
  undefined4 local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  FUN_00266eb0();
  switch(*param_2) {
  case 1:
    local_20 = 0;
    local_38[0] = *(undefined4 *)(*(int *)(param_1 + 8) + 0x40);
    local_30 = 0x45;
    uVar1 = FUN_00266358(param_1,local_38,&local_28);
    param_2[2] = uVar1;
    break;
  case 2:
    local_28 = 1;
    local_20 = 1;
    uVar1 = FUN_00266358(param_1,&local_28);
    param_2[2] = uVar1;
    break;
  case 3:
    local_28 = 0;
    local_20 = 1;
    uVar1 = FUN_00266358(param_1,&local_28);
    param_2[2] = uVar1;
    break;
  case 4:
    uVar1 = param_2[2];
    break;
  case 5:
    local_28 = param_2[2];
    local_24 = param_2[3];
    local_20 = 3;
    uVar1 = FUN_00266358(param_1,&local_28);
    param_2[2] = uVar1;
    break;
  case 6:
    local_38[0] = param_2[2];
    local_24 = param_2[3];
    local_30 = 2;
    local_20 = 0x13;
    local_28 = local_38[0];
    uVar1 = FUN_00266358(param_1,local_38,&local_28);
    param_2[2] = uVar1;
    break;
  default:
    goto switchD_00266ed0_default;
  }
  *param_2 = 4;
  if ((int)uVar1 < 0x100) {
    uVar1 = uVar1 | 0x100;
  }
  else {
switchD_00266ed0_default:
    uVar1 = FUN_00266e60(param_1,param_2);
  }
  return uVar1;
}

