// rea decompile_all
// name: FUN_00109d54
// address: 0x109d54
// body: available
// range: 0x109d54-0x109e3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00109d54(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  void **unaff_r9;
  float fVar6;
  void *local_4c;
  double *local_48;
  double *local_44;
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [4];
  int local_38;
  undefined1 *local_34;
  undefined1 *local_30;
  undefined4 local_2c;
  
  iVar2 = *(int *)(param_3 + 4);
  iVar5 = param_2 + 4;
  *(undefined4 *)(param_2 + 4) = 0;
  if (iVar2 < 1) {
    unaff_r9 = &local_4c;
  }
  *(undefined4 *)(param_2 + 8) = 0;
  local_4c = (void *)0x0;
  local_48 = (double *)0x0;
  *(int *)(param_2 + 0xc) = iVar5;
  *(int *)(param_2 + 0x10) = iVar5;
  *(undefined4 *)(param_2 + 0x14) = 0;
  local_44 = (double *)0x0;
  if (iVar2 < 1) {
LAB_00109de2:
    FUN_000ca058(param_1,auStack_40,unaff_r9);
    FUN_0002fc74(param_2,*(undefined4 *)(param_2 + 8));
    uVar1 = local_2c;
    *(int *)(param_2 + 0xc) = iVar5;
    *(int *)(param_2 + 0x10) = iVar5;
    *(undefined4 *)(param_2 + 8) = 0;
    *(undefined4 *)(param_2 + 0x14) = 0;
    if (local_38 != 0) {
      *(int *)(param_2 + 8) = local_38;
      *(undefined1 **)(param_2 + 0xc) = local_34;
      *(undefined1 **)(param_2 + 0x10) = local_30;
      *(int *)(local_38 + 4) = iVar5;
      local_38 = 0;
      local_2c = 0;
      local_34 = auStack_3c;
      *(undefined4 *)(param_2 + 0x14) = uVar1;
      local_30 = local_34;
    }
    FUN_0002fc74(auStack_40,0);
    if (local_4c != (void *)0x0) {
      operator_delete(local_4c);
    }
    return param_2;
  }
  iVar3 = param_3 + 0x3c;
  iVar4 = 0;
  unaff_r9 = &local_4c;
  do {
    if (local_48 == local_44) {
      FUN_000a5cf0(unaff_r9,iVar3 + -0x34,iVar3 + -0x30);
      iVar2 = *(int *)(param_3 + 4);
      if (iVar2 <= iVar4 + 1) goto LAB_00109de2;
    }
    else {
      fVar6 = *(float *)(iVar3 + -0x30);
      HintPreloadData(iVar3);
      if (local_48 != (double *)0x0) {
        *local_48 = (double)*(float *)(iVar3 + -0x34);
        local_48[1] = (double)fVar6;
      }
      local_48 = local_48 + 2;
      if (iVar2 <= iVar4 + 1) goto LAB_00109de2;
    }
    iVar4 = iVar4 + 1;
    iVar3 = iVar3 + 8;
  } while( true );
}

