// rea decompile_all
// name: FUN_001d11e0
// address: 0x1d11e0
// body: available
// range: 0x1d11e0-0x1d12c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d11e0(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  float fVar5;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [8];
  undefined1 *local_10;
  float local_c;
  
  local_10 = &DAT_00574860;
  uVar1 = FUN_001d0aa4();
  FUN_001f34ac(uVar1,auStack_18);
  uVar1 = FUN_001d0ae8();
  FUN_001fbd8c(uVar1,auStack_18,&local_20);
  local_c = 0.0;
  uVar2 = FUN_001d0aa4();
  if ((uVar2 & 0x2da2d5) == 0) {
    if (param_1 == 0) {
      local_c = 0.7853982;
    }
    else {
      local_c = -0.7853982;
    }
  }
  else if (param_1 == 0) {
    local_c = 1.5707964;
  }
  else {
    local_c = -1.5707964;
  }
  *(undefined4 *)(local_10 + 4) = local_20;
  *(undefined4 *)(local_10 + 8) = uStack_1c;
  *(undefined4 *)(local_10 + 0xc) = *(undefined4 *)(local_10 + 4);
  *(undefined4 *)(local_10 + 0x10) = *(undefined4 *)(local_10 + 8);
  *(int *)(local_10 + 0x14) = param_1;
  puVar3 = (undefined4 *)FUN_001d0ac8();
  uVar1 = puVar3[1];
  uVar4 = puVar3[2];
  *(undefined4 *)(local_10 + 0x18) = *puVar3;
  *(undefined4 *)(local_10 + 0x1c) = uVar1;
  *(undefined4 *)(local_10 + 0x20) = uVar4;
  fVar5 = (float)FUN_001f5640();
  *(float *)(local_10 + 0x24) = fVar5 + local_c;
  *local_10 = 1;
  return;
}

