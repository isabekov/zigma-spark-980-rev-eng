// rea decompile_all
// name: FUN_000c4448
// address: 0xc4448
// body: available
// range: 0xc4448-0xc4519 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000c4448(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  undefined1 auStack_80 [32];
  float local_60;
  float local_58;
  
  FUN_000bdea0(auStack_80,param_1);
  fVar5 = *(float *)(param_1 + -6);
  fVar4 = *(float *)(param_1 + -5);
  puVar1 = param_1;
  if (fVar5 * fVar4 < local_60 * local_58) {
    do {
      param_1 = puVar1 + -10;
      *(float *)(puVar1 + 4) = fVar5;
      *(float *)(puVar1 + 5) = fVar4;
      fVar5 = *(float *)(puVar1 + -0x10);
      fVar4 = *(float *)(puVar1 + -0xf);
      uVar2 = *puVar1;
      uVar3 = puVar1[1];
      *(undefined4 *)puVar1 = *(undefined4 *)param_1;
      *(undefined4 *)((int)puVar1 + 4) = *(undefined4 *)((int)puVar1 + -0x4c);
      *param_1 = uVar2;
      puVar1[1] = puVar1[-9];
      puVar1[-9] = uVar3;
      *(undefined4 *)(puVar1 + 2) = *(undefined4 *)(puVar1 + -8);
      *(undefined4 *)((int)puVar1 + 0x14) = *(undefined4 *)((int)puVar1 + -0x3c);
      *(undefined4 *)((int)puVar1 + 0x24) = *(undefined4 *)((int)puVar1 + -0x2c);
      *(undefined4 *)((int)puVar1 + 0x2c) = *(undefined4 *)((int)puVar1 + -0x24);
      *(undefined4 *)(puVar1 + 6) = *(undefined4 *)(puVar1 + -4);
      *(undefined4 *)((int)puVar1 + 0x34) = *(undefined4 *)((int)puVar1 + -0x1c);
      *(undefined4 *)(puVar1 + 7) = *(undefined4 *)(puVar1 + -3);
      *(undefined4 *)((int)puVar1 + 0x3c) = *(undefined4 *)((int)puVar1 + -0x14);
      *(undefined4 *)(puVar1 + 8) = *(undefined4 *)(puVar1 + -2);
      puVar1 = param_1;
    } while (fVar5 * fVar4 < local_60 * local_58);
  }
  FUN_000c40c4(param_1,auStack_80);
  return;
}

