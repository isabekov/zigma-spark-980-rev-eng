// rea decompile_all
// name: FUN_001f8664
// address: 0x1f8664
// body: available
// range: 0x1f8664-0x1f878b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f8664(void)

{
  char cVar1;
  uint in_fpscr;
  undefined4 uVar2;
  float fVar3;
  short local_44;
  short local_42;
  undefined1 auStack_40 [4];
  float local_3c;
  float fStack_38;
  float local_34;
  undefined1 auStack_24 [8];
  float local_1c;
  float local_18;
  float local_14;
  
  FUN_001f1a3c(auStack_24);
  cVar1 = FUN_001f76ec(auStack_40,&local_42,&local_44);
  if (cVar1 == '\x01') {
    fVar3 = (float)VectorSignedToFloat((int)local_42,(byte)(in_fpscr >> 0x16) & 3);
    local_14 = (fVar3 * 3.1415927) / 180.0;
    fVar3 = (float)VectorSignedToFloat((int)local_44,(byte)(in_fpscr >> 0x16) & 3);
    local_18 = (fVar3 * 3.1415927) / 180.0;
    local_1c = (float)FUN_001d27f0(local_1c,local_14);
    uVar2 = FUN_001f79bc();
    FUN_001fbd2c(uVar2,local_1c,auStack_24,&local_3c);
    local_34 = local_1c;
    DAT_004d628c = local_3c;
    DAT_004d6290 = fStack_38;
    DAT_004d6294 = local_1c;
    FUN_001f6898("virtual_dock_pose:%d,%d,%d\r\n",(int)(local_3c * 1000.0),(int)(fStack_38 * 1000.0)
                 ,(int)(local_1c * 1000.0));
    DAT_004d629e = 1;
    FUN_001f6898("dk_r\r\n");
  }
  return;
}

