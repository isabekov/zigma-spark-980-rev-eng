// rea decompile_all
// name: FUN_000512e4
// address: 0x512e4
// body: available
// range: 0x512e4-0x51353 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000512e4(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint in_fpscr;
  float fVar2;
  float fVar3;
  float fVar4;
  
  FUN_000511d8(param_1,param_2,*(undefined4 *)(param_2 + 0x34),*(undefined4 *)(param_2 + 0x38),
               param_4);
  FUN_000511d8(param_1,param_2 + 0xc,*(undefined4 *)(param_2 + 0x34),*(undefined4 *)(param_2 + 0x38)
              );
  FUN_000511d8(param_1,param_2 + 0x18,*(undefined4 *)(param_2 + 0x34),
               *(undefined4 *)(param_2 + 0x38));
  uVar1 = *(undefined4 *)(param_2 + 0x34);
  fVar2 = *(float *)(param_2 + 0x2c);
  fVar3 = (float)VectorSignedToFloat(*(undefined4 *)(param_2 + 0x38),(byte)(in_fpscr >> 0x16) & 3);
  fVar4 = (float)VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
  *(undefined4 *)(param_2 + 0x34) = *(undefined4 *)(param_2 + 0x38);
  *(undefined4 *)(param_2 + 0x38) = uVar1;
  *(float *)(param_2 + 0x2c) = fVar3 - ((fVar3 - *(float *)(param_2 + 0x30)) - 1.0);
  *(float *)(param_2 + 0x30) = ((fVar4 - fVar2) - 1.0) + 1.0;
  return;
}

