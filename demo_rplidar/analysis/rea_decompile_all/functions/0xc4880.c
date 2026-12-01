// rea decompile_all
// name: FUN_000c4880
// address: 0xc4880
// body: available
// range: 0xc4880-0xc4941 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000c4880(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  float fVar4;
  undefined1 auStack_80 [32];
  float local_60;
  undefined4 uStack_28;
  
  uStack_28 = param_4;
  FUN_000bdea0(auStack_80,param_1);
  fVar4 = *(float *)(param_1 + -0x30);
  if (fVar4 < local_60) {
    iVar1 = param_1 + -0xa0;
    do {
      param_1 = iVar1 + 0x50;
      uVar2 = *(undefined8 *)(iVar1 + 0xa0);
      uVar3 = *(undefined8 *)(iVar1 + 0xa8);
      *(undefined4 *)(iVar1 + 0xa0) = *(undefined4 *)(iVar1 + 0x50);
      *(undefined4 *)(iVar1 + 0xa4) = *(undefined4 *)(iVar1 + 0x54);
      *(float *)(iVar1 + 0xc0) = fVar4;
      *(undefined8 *)(iVar1 + 0x50) = uVar2;
      *(undefined8 *)(iVar1 + 0xa8) = *(undefined8 *)(iVar1 + 0x58);
      *(undefined8 *)(iVar1 + 0x58) = uVar3;
      *(undefined4 *)(iVar1 + 0xb0) = *(undefined4 *)(iVar1 + 0x60);
      *(undefined4 *)(iVar1 + 0xb4) = *(undefined4 *)(iVar1 + 100);
      *(undefined4 *)(iVar1 + 0xc4) = *(undefined4 *)(iVar1 + 0x74);
      *(undefined4 *)(iVar1 + 200) = *(undefined4 *)(iVar1 + 0x78);
      *(undefined4 *)(iVar1 + 0xcc) = *(undefined4 *)(iVar1 + 0x7c);
      *(undefined4 *)(iVar1 + 0xd0) = *(undefined4 *)(iVar1 + 0x80);
      *(undefined4 *)(iVar1 + 0xd4) = *(undefined4 *)(iVar1 + 0x84);
      *(undefined4 *)(iVar1 + 0xd8) = *(undefined4 *)(iVar1 + 0x88);
      *(undefined4 *)(iVar1 + 0xdc) = *(undefined4 *)(iVar1 + 0x8c);
      *(undefined4 *)(iVar1 + 0xe0) = *(undefined4 *)(iVar1 + 0x90);
      fVar4 = *(float *)(iVar1 + 0x20);
      iVar1 = iVar1 + -0x50;
    } while (fVar4 < local_60);
  }
  FUN_000c40c4(param_1,auStack_80);
  return;
}

