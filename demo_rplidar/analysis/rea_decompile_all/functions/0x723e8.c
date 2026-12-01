// rea decompile_all
// name: FUN_000723e8
// address: 0x723e8
// body: available
// range: 0x723e8-0x72467 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000723e8(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  longlong lVar5;
  int local_1c [2];
  
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 == *(int **)(param_1 + 0x14)) {
    FUN_0002f0c8(param_1 + 0xc);
  }
  else {
    iVar3 = 0;
    if (piVar1 != (int *)0x0) {
      iVar3 = param_2[1];
      *piVar1 = (int)(piVar1 + 2);
      FUN_0005e850(piVar1,*param_2,iVar3 + *param_2);
      iVar3 = *(int *)(param_1 + 0x10);
    }
    *(int *)(param_1 + 0x10) = iVar3 + 0x18;
  }
  uVar4 = FUN_0004be44();
  lVar5 = __aeabi_uldivmod((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),1000,0);
  piVar1 = *(int **)(param_1 + 4);
  iVar3 = *(int *)(param_1 + 0x18);
  uVar2 = *(undefined4 *)(param_1 + 0x1c);
  local_1c[0] = ((int)lVar5 - iVar3) - *(int *)(param_1 + 0x20);
  if (piVar1 == *(int **)(param_1 + 8)) {
    FUN_00033a18(param_1,local_1c);
    iVar3 = *(int *)(param_1 + 0x18);
    uVar2 = *(undefined4 *)(param_1 + 0x1c);
  }
  else {
    if (piVar1 != (int *)0x0) {
      *piVar1 = local_1c[0];
    }
    *(int **)(param_1 + 4) = piVar1 + 1;
  }
  *(longlong *)(param_1 + 0x20) = lVar5 - CONCAT44(uVar2,iVar3);
  return;
}

