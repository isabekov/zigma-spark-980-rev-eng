// rea decompile_all
// name: FUN_000ff51c
// address: 0xff51c
// body: available
// range: 0xff51c-0xff657 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000ff51c(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  void *local_2c;
  int *local_28;
  int *local_24;
  
  iVar6 = param_1 + 0x7c;
  FUN_000fbb90(iVar6,param_1);
  iVar7 = *(int *)(param_1 + 0x8c);
  iVar8 = *(int *)(param_1 + 0x88);
  for (iVar3 = iVar8; iVar3 != iVar7; iVar3 = iVar3 + 300) {
    FUN_000ffaf8(iVar3);
  }
  piVar1 = *(int **)(param_1 + 0x80);
  *(int *)(param_1 + 0x8c) = iVar8;
  local_2c = (void *)0x0;
  local_28 = (int *)0x0;
  local_24 = (int *)0x0;
  piVar4 = *(int **)(param_1 + 0x7c);
  if (piVar1 != *(int **)(param_1 + 0x7c)) {
    do {
      while( true ) {
        piVar5 = piVar4 + 1;
        if (*(float *)(param_1 + 0x6c) <= *(float *)(*(int *)(param_1 + 0x30) + *piVar4 * 4)) break;
LAB_000ff56e:
        piVar4 = piVar5;
        if (piVar1 == piVar5) goto LAB_000ff5a6;
      }
      if (local_28 == local_24) {
        FUN_000fac28(&local_2c,piVar4);
        piVar1 = *(int **)(param_1 + 0x80);
        goto LAB_000ff56e;
      }
      if (local_28 != (int *)0x0) {
        *local_28 = *piVar4;
      }
      local_28 = local_28 + 1;
      piVar4 = piVar5;
    } while (piVar1 != piVar5);
  }
LAB_000ff5a6:
  FUN_000fbb90(iVar6,&local_2c);
  if (local_2c != (void *)0x0) {
    operator_delete(local_2c);
  }
  FUN_000fbdc8(param_1);
  uVar2 = *(uint *)(param_1 + 0x78);
  if (uVar2 < 3) {
    uVar2 = 3;
  }
  if ((uint)(*(int *)(param_1 + 0x80) - *(int *)(param_1 + 0x7c) >> 2) <= uVar2) {
    return;
  }
  FUN_000fd464(param_1,iVar6);
  if (param_3 == 0) {
    FUN_000fd834(param_1);
    iVar7 = *(int *)(param_1 + 0x8c);
    iVar3 = iVar7;
    iVar6 = *(int *)(param_1 + 0x88);
    if (*(int *)(param_1 + 0x88) != iVar7) {
      do {
        iVar3 = iVar6 + 300;
        FUN_001006f4(iVar6);
        iVar6 = iVar3;
      } while (*(int *)(param_1 + 0x8c) != iVar3);
      iVar7 = *(int *)(param_1 + 0x88);
      iVar3 = *(int *)(param_1 + 0x8c);
    }
    if (1 < (uint)((iVar3 - iVar7 >> 2) * -0x69d0369d)) {
      FUN_000fe6ec(param_1);
    }
  }
  else {
    FUN_000fdc90(param_1,iVar6);
    FUN_000fd834(param_1);
  }
  FUN_000fc7e4(param_2,param_1 + 0x88);
  return;
}

