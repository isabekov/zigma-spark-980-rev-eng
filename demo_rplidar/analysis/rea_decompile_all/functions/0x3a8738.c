// rea decompile_all
// name: FUN_003a8738
// address: 0x3a8738
// body: available
// range: 0x3a8738-0x3a883f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a8738(int param_1,byte *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  byte bVar5;
  int iVar6;
  byte local_24 [4];
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  
  if (param_3 << 0x1e < 0) {
    bVar1 = *param_2;
    if (param_3 == 3) {
      bVar5 = 8;
    }
    else {
      bVar5 = *(byte *)(param_1 + 0x2a1);
    }
    if (((bVar1 == 0 || bVar5 < bVar1) || (bVar2 = param_2[1], bVar5 < bVar2 || bVar2 == 0)) ||
       (bVar3 = param_2[2], bVar3 == 0 || bVar5 < bVar3)) goto LAB_003a8764;
    iVar6 = 3;
    iVar4 = 4;
    local_24[0] = bVar1;
    local_24[1] = bVar2;
    local_24[2] = bVar3;
  }
  else {
    bVar1 = param_2[3];
    if ((bVar1 == 0) || (*(byte *)(param_1 + 0x2a1) < bVar1)) goto LAB_003a8764;
    iVar4 = 2;
    iVar6 = 1;
    local_24[0] = bVar1;
  }
  if (param_3 << 0x1d < 0) {
    bVar1 = param_2[4];
    if ((bVar1 == 0) || (*(byte *)(param_1 + 0x2a1) < bVar1)) {
LAB_003a8764:
      FUN_00393b74(param_1,"Invalid sBIT depth specified");
      return;
    }
    local_24[iVar6] = bVar1;
    iVar6 = iVar4;
  }
  else if (param_1 == 0) {
    return;
  }
  *(undefined4 *)(param_1 + 0x40c) = 0x22;
  FUN_003a7acc(auStack_20,iVar6);
  FUN_003a7acc(auStack_1c,0x73424954);
  FUN_003a49c0(param_1,auStack_20,8);
  *(undefined4 *)(param_1 + 0x264) = 0x73424954;
  FUN_0038fd8c(param_1);
  FUN_0038fda0(param_1,auStack_1c,4);
  *(undefined4 *)(param_1 + 0x40c) = 0x42;
  FUN_003a7b90(param_1,local_24,iVar6);
  FUN_003a7bb8(param_1);
  return;
}

