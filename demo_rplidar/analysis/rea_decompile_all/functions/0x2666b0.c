// rea decompile_all
// name: FUN_002666b0
// address: 0x2666b0
// body: available
// range: 0x2666b0-0x266705 inclusive
// range: 0x266712-0x2667c5 inclusive
// range: 0x2667f4-0x266825 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00266774) */

undefined4 FUN_002666b0(int *param_1,undefined4 param_2,int *param_3,int *param_4)

{
  bool bVar1;
  int iVar2;
  double dVar3;
  int local_48;
  int iStack_44;
  int local_40;
  double local_38;
  int local_30;
  int local_28;
  int iStack_24;
  int local_20;
  
  if (param_3[4] != param_3[5]) {
    return 0;
  }
  if (*param_3 == 5) {
    local_48 = param_3[2];
    iStack_44 = param_3[3];
    local_40 = 3;
  }
  else {
    if (*param_3 != 6) {
      return 0;
    }
    local_48 = param_3[2];
    iStack_44 = param_3[3];
    local_40 = 0x13;
  }
  if (param_4[4] != param_4[5]) {
    return 0;
  }
  if (*param_4 == 5) {
    local_38 = *(double *)(param_4 + 2);
    local_30 = 3;
    switch(param_2) {
    case 3:
    case 5:
    case 6:
      bVar1 = local_38 != 0.0;
      goto LAB_00266746;
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xd:
      goto switchD_00266702_caseD_7;
    }
  }
  else {
    if (*param_4 != 6) {
      return 0;
    }
    local_38 = *(double *)(param_4 + 2);
    local_30 = 0x13;
    switch(param_2) {
    case 3:
    case 5:
    case 6:
      dVar3 = (double)__aeabi_l2d();
      bVar1 = dVar3 != 0.0;
      break;
    default:
      goto switchD_00266702_caseD_4;
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xd:
switchD_00266702_caseD_7:
      if (local_40 == 0x13) {
        local_28 = local_48;
        iStack_24 = iStack_44;
      }
      else {
        iVar2 = FUN_00262b30(&local_48,&local_28,0);
        if (iVar2 == 0) {
          return 0;
        }
      }
      if (local_30 == 0x13) goto LAB_0026674c;
      iVar2 = FUN_00262b30(&local_38,&local_28,0);
      bVar1 = false;
      if (iVar2 != 0) {
        bVar1 = true;
      }
    }
LAB_00266746:
    if (!bVar1) {
      return 0;
    }
  }
switchD_00266702_caseD_4:
LAB_0026674c:
  FUN_0025e8b8(*(undefined4 *)(*param_1 + 0x34),param_2,&local_48,&local_38,&local_28);
  if (local_20 == 0x13) {
    *param_3 = 6;
    param_3[2] = local_28;
    param_3[3] = iStack_24;
    return 1;
  }
  if ((double)CONCAT44(iStack_24,local_28) == 0.0) {
    return 0;
  }
  *(ulonglong *)(param_3 + 2) = CONCAT44(iStack_24,local_28);
  *param_3 = 5;
  return 1;
}

