// rea decompile_all
// name: FUN_001d6aa8
// address: 0x1d6aa8
// body: available
// range: 0x1d6aa8-0x1d6b9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d6aa8(void *param_1)

{
  uint uVar1;
  int iVar2;
  uint in_fpscr;
  undefined1 auStack_20 [8];
  undefined4 local_18;
  float local_14;
  float local_10;
  char local_9;
  
  FUN_000f38a0(&DAT_004d26b0);
  memcpy(&DAT_004d2648,param_1,0x68);
  FUN_000f38d8(&DAT_004d26b0);
  local_9 = (char)((DAT_004d2648 & 0x7ffff) >> 0xb);
  uVar1 = FUN_001c8370();
  if ((5 < uVar1) && (local_9 != '\0')) {
    FUN_001f1a3c(auStack_20);
    iVar2 = FUN_001c8370();
    if ((iVar2 != 0) && (iVar2 = FUN_001c8370(), iVar2 != 5)) {
      FUN_001f93b0(local_9,auStack_20,1);
      FUN_001f9358(local_18);
    }
  }
  local_10 = (float)VectorSignedToFloat((int)DAT_004d268e,(byte)(in_fpscr >> 0x16) & 3);
  local_10 = local_10 / 1000.0;
  local_14 = (float)VectorSignedToFloat((int)DAT_004d268c,(byte)(in_fpscr >> 0x16) & 3);
  local_14 = local_14 / 1000.0;
  FUN_001eb146(local_10,local_14);
  FUN_001f4d4c((int)DAT_004d268a,(int)DAT_004d2688);
  FUN_001cf870(DAT_004d26a4);
  return;
}

