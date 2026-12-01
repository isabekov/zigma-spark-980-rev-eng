// rea decompile_all
// name: FUN_00266bf4
// address: 0x266bf4
// body: available
// range: 0x266bf4-0x266c0f inclusive
// range: 0x266c1c-0x266cc5 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00266bf4(int *param_1,int *param_2,uint param_3)

{
  undefined4 uVar1;
  int *piVar2;
  int local_40 [2];
  undefined4 local_38;
  int local_30;
  int local_2c;
  undefined4 local_28;
  
  piVar2 = local_40;
  FUN_00266b58();
  switch(*param_2) {
  case 1:
    FUN_00266828(param_1,param_3,1);
    break;
  case 2:
  case 3:
    FUN_0026654c(param_1,param_3 << 6 | 3 | (uint)(*param_2 == 2) << 0x17);
    break;
  case 4:
    FUN_002669e8(param_1,param_3,param_2[2]);
    break;
  case 5:
    local_30 = param_2[2];
    local_2c = param_2[3];
    piVar2 = &local_30;
    local_28 = 3;
    goto LAB_00266c88;
  case 6:
    local_40[0] = param_2[2];
    local_38 = 2;
    local_2c = param_2[3];
    local_28 = 0x13;
    local_30 = local_40[0];
LAB_00266c88:
    uVar1 = FUN_00266358(param_1,piVar2,&local_30);
    FUN_002669e8(param_1,param_3,uVar1);
    break;
  case 7:
    if (param_3 != param_2[2]) {
      FUN_0026654c(param_1,param_2[2] << 0x17 | param_3 << 6);
    }
    break;
  default:
    goto switchD_00266c0c_caseD_8;
  case 0xc:
    *(uint *)(*(int *)(*param_1 + 0x30) + param_2[2] * 4) =
         *(uint *)(*(int *)(*param_1 + 0x30) + param_2[2] * 4) & 0xffffc03f | (param_3 & 0xff) << 6;
  }
  param_2[2] = param_3;
  *param_2 = 7;
switchD_00266c0c_caseD_8:
  return;
}

