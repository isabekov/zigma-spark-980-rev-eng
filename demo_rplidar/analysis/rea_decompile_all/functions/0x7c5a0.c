// rea decompile_all
// name: FUN_0007c5a0
// address: 0x7c5a0
// body: available
// range: 0x7c5a0-0x7c673 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0007c5a0(undefined4 param_1,float *param_2)

{
  short *psVar1;
  short *psVar2;
  uint in_fpscr;
  float fVar3;
  byte local_2bd;
  undefined4 local_2bc;
  undefined4 local_2b8;
  undefined4 local_2b4;
  undefined4 local_2b0;
  undefined4 local_2ac;
  undefined1 auStack_2a8 [288];
  short asStack_188 [180];
  
  local_2bc = 0;
  local_2b8 = 0;
  local_2bd = 0;
  FUN_0007c168(param_1,param_2,auStack_2a8);
  psVar1 = asStack_188;
  do {
    while( true ) {
      fVar3 = *param_2;
      param_2 = param_2 + 1;
      in_fpscr = in_fpscr & 0xfffffff;
      if (2.0 <= fVar3) break;
      fVar3 = fVar3 * 10000.0;
      psVar2 = psVar1 + 1;
      *psVar1 = (ushort)(0.0 < fVar3) * (short)(int)fVar3;
      psVar1 = psVar2;
      if (psVar2 == asStack_188 + 0xb4) goto LAB_0007c604;
    }
    psVar2 = psVar1 + 1;
    *psVar1 = 0;
    psVar1 = psVar2;
  } while (psVar2 != asStack_188 + 0xb4);
LAB_0007c604:
  FUN_000a06b4(1,asStack_188,0);
  FUN_000a0ce0(asStack_188,&local_2bd,&local_2bc,&local_2b8);
  FUN_001e7968(local_2bc,local_2b8,local_2bd,asStack_188);
  local_2b4 = VectorUnsignedToFloat((uint)local_2bd,(byte)(in_fpscr >> 0x16) & 3);
  local_2b0 = local_2bc;
  local_2ac = local_2b8;
  FUN_000f30d4(&DAT_004a595c,0x50,&local_2b4);
  FUN_000f30d4(&DAT_004a595c,0x51,auStack_2a8);
  return;
}

