// rea decompile_all
// name: FUN_001f1c80
// address: 0x1f1c80
// body: available
// range: 0x1f1c80-0x1f1e07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f1c80(void)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint in_fpscr;
  uint uVar4;
  float fVar5;
  float fVar6;
  float local_2c;
  float local_28;
  undefined4 uStack_24;
  float local_20;
  int local_1c;
  
  local_1c = FUN_001f19cc(&local_2c);
  if (((DAT_00470f0d == '\0') || (local_1c == 0)) || (iVar3 = FUN_001f1bb4(), iVar3 == 0)) {
    DAT_004d5798 = '\0';
  }
  else {
    if (DAT_004d5798 != '\0') {
      fVar5 = (float)FUN_001fb9d0(&local_2c,&DAT_004d579c);
      uVar2 = DAT_004d57a4;
      uVar1 = in_fpscr & 0xfffffff | (uint)(fVar5 < 0.1) << 0x1f;
      uVar4 = uVar1 | (uint)NAN(fVar5) << 0x1c;
      if ((byte)(uVar1 >> 0x1f) == ((byte)(uVar4 >> 0x1c) & 1)) {
        fVar5 = atan2f(local_28 - DAT_004d57a0,local_2c - DAT_004d579c);
        local_20 = (float)FUN_00029504(uVar2,fVar5);
        fVar5 = (float)VectorUnsignedToFloat(DAT_004d568c,(byte)(uVar4 >> 0x16) & 3);
        fVar6 = (float)VectorUnsignedToFloat(DAT_004d568c + 1,(byte)(uVar4 >> 0x16) & 3);
        DAT_004d5688 = (fVar5 * DAT_004d5688 + local_20) / fVar6;
        DAT_004d568c = DAT_004d568c + 1;
        fVar5 = (float)FUN_001f1a54(local_20);
        fVar6 = (float)FUN_001f1a54(DAT_004d5688);
        FUN_001f1888("forward_angle=%f/%f,c=%d\n","forward_angle=%f/%f,c=%d\n",
                     SUB84((double)fVar5,0),(int)((ulonglong)(double)fVar5 >> 0x20),(double)fVar6,
                     DAT_004d568c);
        DAT_004d579c = local_2c;
        DAT_004d57a0 = local_28;
        DAT_004d57a4 = uStack_24;
      }
    }
    if (DAT_004d5798 != '\x01') {
      DAT_004d579c = local_2c;
      DAT_004d57a0 = local_28;
      DAT_004d57a4 = uStack_24;
      DAT_004d5798 = '\x01';
    }
  }
  return;
}

