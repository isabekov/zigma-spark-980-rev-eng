// rea decompile_all
// name: FUN_00263148
// address: 0x263148
// body: available
// range: 0x263148-0x26317f inclusive
// range: 0x263198-0x2632d3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00263148(int param_1,double *param_2,double *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int local_28;
  int iStack_24;
  int local_20;
  int iStack_1c;
  
  uVar4 = *(uint *)(param_2 + 1);
  uVar3 = *(uint *)(param_3 + 1);
  if (((uVar4 ^ uVar3) & 0x3f) != 0) {
    if (((uVar4 ^ uVar3) & 0xf) != 0) {
      return 0;
    }
    if ((uVar4 & 0xf) != 3) {
      return 0;
    }
    if (uVar4 == 0x13) {
      local_28 = *(int *)param_2;
      iStack_24 = *(int *)((int)param_2 + 4);
    }
    else {
      iVar1 = FUN_00262b30(param_2,&local_28,0);
      if (iVar1 == 0) {
        return 0;
      }
      uVar3 = *(uint *)(param_3 + 1);
    }
    if (uVar3 == 0x13) {
      local_20 = *(int *)param_3;
      iStack_1c = *(int *)((int)param_3 + 4);
    }
    else {
      iVar1 = FUN_00262b30(param_3,&local_20,0);
      if (iVar1 == 0) {
        return 0;
      }
    }
    return (uint)(iStack_24 == iStack_1c && local_28 == local_20);
  }
  switch(uVar4 & 0x3f) {
  case 0:
    goto switchD_0026317c_caseD_0;
  default:
    uVar3 = (uint)(*(int *)param_2 == *(int *)param_3);
    break;
  case 3:
    uVar3 = (uint)(*param_2 == *param_3);
    break;
  case 5:
    iVar1 = *(int *)param_3;
    if (*(int *)param_2 != iVar1) {
      if (param_1 == 0) {
        return 0;
      }
      iVar2 = *(int *)(*(int *)param_2 + 0x18);
      if ((iVar2 == 0) || ((int)((uint)*(byte *)(iVar2 + 6) << 0x1a) < 0)) {
LAB_002631f2:
        iVar1 = *(int *)(iVar1 + 0x18);
        goto joined_r0x0026329e;
      }
      iVar1 = FUN_002621a0(iVar2,5,*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x9c));
      if (iVar1 == 0) {
        iVar1 = *(int *)param_3;
        goto LAB_002631f2;
      }
LAB_00263210:
      FUN_00262260(param_1,iVar1,param_2,param_3,*(undefined4 *)(param_1 + 0xc),1);
      iVar1 = (*(int **)(param_1 + 0xc))[2];
      if ((iVar1 == 0) || ((iVar1 == 1 && (**(int **)(param_1 + 0xc) == 0)))) {
        return 0;
      }
    }
    goto switchD_0026317c_caseD_0;
  case 7:
    iVar1 = *(int *)param_3;
    if (*(int *)param_2 != iVar1) {
      if (param_1 == 0) {
        return 0;
      }
      iVar2 = *(int *)(*(int *)param_2 + 8);
      if ((iVar2 != 0) && (-1 < (int)((uint)*(byte *)(iVar2 + 6) << 0x1a))) {
        iVar1 = FUN_002621a0(iVar2,5,*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x9c));
        if (iVar1 != 0) goto LAB_00263210;
        iVar1 = *(int *)param_3;
      }
      iVar1 = *(int *)(iVar1 + 8);
joined_r0x0026329e:
      if (iVar1 == 0) {
        return 0;
      }
      if ((int)((uint)*(byte *)(iVar1 + 6) << 0x1a) < 0) {
        return 0;
      }
      iVar1 = FUN_002621a0(iVar1,5,*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x9c));
      if (iVar1 == 0) {
        return 0;
      }
      goto LAB_00263210;
    }
switchD_0026317c_caseD_0:
    uVar3 = 1;
    break;
  case 0x13:
    uVar3 = (uint)(*(int *)((int)param_2 + 4) == *(int *)((int)param_3 + 4) &&
                  *(int *)param_2 == *(int *)param_3);
    break;
  case 0x14:
    uVar3 = FUN_00261314(*(int *)param_2,*(int *)param_3);
  }
  return uVar3;
}

