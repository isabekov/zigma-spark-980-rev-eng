// rea decompile_all
// name: FUN_00207454
// address: 0x207454
// body: available
// range: 0x207454-0x207533 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00207454(float param_1,int param_2,int *param_3)

{
  int iVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float __x;
  short local_2e;
  int local_2c;
  undefined2 local_28 [4];
  
  iVar1 = FUN_002036c4();
  iVar6 = *(int *)(param_2 + 0x40);
  local_2e = *(short *)(iVar6 + iVar1 * 2);
  local_28[0] = 0;
  if (local_2e != 0) {
    local_2c = FUN_00207410(&local_2e,local_28,"cell == kUnknownProbabilityValue");
    if (local_2c != 0) {
      FUN_002524ca(local_28,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/2d/probability_grid.cc"
                   ,0x34,&local_2c);
      FUN_0024ffcc(local_28);
      do {
        FUN_002524ee(local_28);
      } while( true );
    }
  }
  param_1 = 1.0 - param_1;
  if (0.9 < param_1) {
    __x = 32766.002;
  }
  else if (param_1 < 0.100000024) {
    __x = 0.0;
  }
  else {
    __x = (param_1 - 0.100000024) * 40957.504;
  }
  lVar2 = lroundf(__x);
  iVar4 = *param_3;
  iVar5 = *(int *)(param_2 + 0x6c);
  iVar3 = *(int *)(param_2 + 0x70);
  *(short *)(iVar6 + iVar1 * 2) = (short)lVar2 + 1;
  if (iVar4 <= iVar5) {
    iVar5 = iVar4;
  }
  *(int *)(param_2 + 0x6c) = iVar5;
  if (param_3[1] <= iVar3) {
    iVar3 = param_3[1];
  }
  *(int *)(param_2 + 0x70) = iVar3;
  iVar1 = *(int *)(param_2 + 0x74);
  if (*(int *)(param_2 + 0x74) < *param_3) {
    iVar1 = *param_3;
  }
  *(int *)(param_2 + 0x74) = iVar1;
  iVar1 = *(int *)(param_2 + 0x78);
  if (*(int *)(param_2 + 0x78) < param_3[1]) {
    iVar1 = param_3[1];
  }
  *(int *)(param_2 + 0x78) = iVar1;
  return;
}

