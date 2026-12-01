// rea decompile_all
// name: FUN_001e1f84
// address: 0x1e1f84
// body: available
// range: 0x1e1f84-0x1e20c5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001e1f84(undefined4 param_1,code *param_2,undefined4 param_3,undefined4 *param_4)

{
  short sVar1;
  int iVar2;
  uint in_fpscr;
  float fVar3;
  undefined1 auStack_4c [32];
  undefined4 local_2c;
  short local_16;
  float local_14;
  
  sVar1 = FUN_001cf980();
  FUN_001dfebc(param_1,(int)sVar1);
  DAT_004d40a8 = param_2;
  DAT_004d40ac = param_3;
  (*param_2)(auStack_4c,0);
  iVar2 = FUN_001e1cc8(auStack_4c);
  if (iVar2 == 0) {
    local_2c = 2;
  }
  else {
    local_2c = 1;
  }
  FUN_001e21a0(auStack_4c);
  FUN_001e1d80();
  FUN_001cf8ac();
  iVar2 = FUN_001cf968();
  if (iVar2 == 0) {
    FUN_001cf900(1);
  }
  else {
    FUN_001cf8d0(1);
  }
  local_14 = (float)FUN_001cfdc0();
  local_16 = DAT_00470ee8;
  if (0xf9 < DAT_00470ee8) {
    local_16 = 0xfa;
  }
  fVar3 = (float)VectorSignedToFloat((int)local_16,(byte)(in_fpscr >> 0x16) & 3);
  DAT_00470ee2 = (undefined2)(int)(fVar3 * local_14);
  fVar3 = (float)VectorSignedToFloat((int)local_16,(byte)(in_fpscr >> 0x16) & 3);
  DAT_00470ee6 = (undefined2)(int)(fVar3 * local_14);
  DAT_004d40b0 = *param_4;
  DAT_004d40b4 = param_4[1];
  DAT_004d40b8 = param_4[2];
  DAT_004d40bc = param_4[3];
  DAT_00470ee0 = local_16;
  DAT_00470ee4 = local_16;
  DAT_004d4054 = FUN_001e2456(&DAT_004d4030,&DAT_004d4074);
  return DAT_004d4038;
}

