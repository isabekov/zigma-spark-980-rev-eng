// rea decompile_all
// name: FUN_0037b7e0
// address: 0x37b7e0
// body: available
// range: 0x37b7e0-0x37b8f9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_0037b7e0(int param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  uint *local_24 [2];
  
  iVar1 = *(int *)(param_1 + 0x98);
  local_24[0] = *(uint **)(iVar1 + 0x38);
  if (local_24[0] == (uint *)0x0) {
    FUN_002dddb0(iVar1,0,local_24);
    puVar5 = local_24[0];
  }
  else {
    iVar3 = *(int *)(iVar1 + 0x3c);
    uVar2 = *local_24[0];
    *(uint *)(iVar1 + 0x38) = local_24[0][1];
    *local_24[0] = uVar2 & 0x3ffffff;
    *(int *)(iVar1 + 0x3c) = iVar3 + 1;
    puVar5 = local_24[0];
  }
  puVar5[8] = param_3;
  uVar2 = 0;
  if (param_2 != 0) {
    uVar2 = *(int *)(param_2 + 0x24) + 1;
  }
  iVar1 = *(int *)(param_1 + 0xa4);
  puVar5[0xc] = param_4;
  puVar5[9] = uVar2;
  puVar5[4] = param_2;
  puVar5[0xb] = param_5;
  puVar5[2] = 0;
  puVar5[3] = 0;
  puVar5[0xe] = 0;
  puVar5[0xf] = 0;
  puVar5[6] = 0;
  puVar5[5] = 0;
  puVar5[7] = 0;
  *puVar5 = 0;
  if (iVar1 == 0) {
    puVar5[10] = 0;
  }
  else {
    local_24[0] = *(uint **)(iVar1 + 0x38);
    if (local_24[0] == (uint *)0x0) {
      FUN_002dddb0(iVar1,0,local_24);
    }
    else {
      uVar2 = *local_24[0];
      iVar3 = *(int *)(iVar1 + 0x3c);
      *(uint *)(iVar1 + 0x38) = local_24[0][1];
      *local_24[0] = uVar2 & 0x3ffffff;
      *(int *)(iVar1 + 0x3c) = iVar3 + 1;
    }
    puVar5[10] = (uint)local_24[0];
  }
  iVar1 = *(int *)(param_1 + 0x7c);
  puVar5[0x10] = 0;
  puVar5[0x18] = 0;
  puVar5[0x19] = 0;
  puVar5[0x16] = 0;
  puVar5[0x17] = 0;
  puVar5[0x14] = 0;
  puVar5[0x15] = 0;
  puVar5[0x12] = 0;
  puVar5[0x13] = 0;
  if ((iVar1 < 1) || (iVar3 = *(int *)(param_1 + 0xa0), iVar3 == 0)) {
    puVar5[1] = 0;
    puVar5[0x1a] = 0;
    puVar5[0x1b] = 0;
    puVar5[0x1c] = 0;
    return puVar5;
  }
  local_24[0] = *(uint **)(iVar3 + 0x38);
  puVar5[1] = 0x7fffffff;
  if (local_24[0] == (uint *)0x0) {
    FUN_002dddb0(iVar3,0,local_24);
  }
  else {
    uVar2 = *local_24[0];
    iVar4 = *(int *)(iVar3 + 0x3c);
    *(uint *)(iVar3 + 0x38) = local_24[0][1];
    *local_24[0] = uVar2 & 0x3ffffff;
    *(int *)(iVar3 + 0x3c) = iVar4 + 1;
  }
  puVar5[0x1a] = (uint)local_24[0];
  uVar2 = (int)local_24[0] + iVar1 * 4 + 7 & 0xfffffff8;
  puVar5[0x1b] = uVar2;
  puVar5[0x1c] = uVar2 + iVar1 * 8;
  return puVar5;
}

