// rea decompile_all
// name: FUN_001f1fb0
// address: 0x1f1fb0
// body: available
// range: 0x1f1fb0-0x1f223d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f1fb0(float param_1,float param_2,float param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint in_fpscr;
  uint uVar4;
  float fVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  undefined1 local_9;
  
  if (DAT_004d5604 == '\x01') {
    uVar3 = FUN_001e9c92();
    fVar5 = (float)VectorUnsignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
    uVar6 = (uint)(0.0 < fVar5 - DAT_004d55fc) * (int)(fVar5 - DAT_004d55fc);
    if (300000 < uVar6) {
      fVar5 = (float)FUN_00029504(param_2 - DAT_004d55f4,param_2);
      uVar4 = in_fpscr & 0xfffffff | (uint)(fVar5 < 0.0) << 0x1f;
      if ((SUB41(uVar4 >> 0x1f,0) != NAN(fVar5)) ||
         (uVar1 = in_fpscr & 0xfffffff | (uint)(DAT_004d55f4 == 0.0) << 0x1e,
         uVar4 = uVar1 | (uint)(0.0 <= DAT_004d55f4) << 0x1d,
         (bool)((byte)(uVar4 >> 0x1d) & 1) && !SUB41(uVar1 >> 0x1e,0))) {
        uVar1 = uVar4 & 0xfffffff;
        uVar2 = uVar1 | (uint)(fVar5 == 0.0) << 0x1e;
        uVar4 = uVar2 | (uint)(0.0 <= fVar5) << 0x1d;
        if ((!(!(bool)((byte)(uVar4 >> 0x1d) & 1) || SUB41(uVar2 >> 0x1e,0))) ||
           (uVar4 = uVar1 | (uint)(DAT_004d55f4 < 0.0) << 0x1f,
           SUB41(uVar4 >> 0x1f,0) != NAN(DAT_004d55f4))) {
          uVar4 = uVar4 & 0xfffffff;
          if (0.0 <= fVar5) {
            fVar5 = fVar5 - 6.2831855;
          }
          else {
            fVar5 = fVar5 + 6.2831855;
          }
        }
      }
      fVar7 = (float)VectorUnsignedToFloat(uVar6,(byte)(uVar4 >> 0x16) & 3);
      fVar7 = ((fVar5 * 180.0) / 3.1415927) / (fVar7 / 1000.0);
      fVar8 = ABS(param_1 - DAT_004d5600) / 6.2831855;
      local_9 = 0;
      if ((0.03 < ABS(fVar7)) && (fVar8 * 4.0 * 0.018849557 < ABS(fVar5))) {
        FUN_001f5684(fVar7);
        local_9 = 1;
      }
      FUN_001f1f94();
      FUN_001f1888("ho-zero theta=(%d)%f,%f,%f,%f,%f\r\n",local_9,SUB84((double)fVar7,0),
                   (int)((ulonglong)(double)fVar7 >> 0x20),(double)fVar5,(double)fVar8,
                   (double)DAT_004d55f4,(double)param_2);
    }
  }
  else {
    DAT_004d55f4 = 0.0;
    DAT_004d55f8 = param_2;
    DAT_004d5600 = param_1;
    uVar3 = FUN_001e9c92();
    DAT_004d55fc = (float)VectorUnsignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
    DAT_004d5604 = '\x01';
  }
  DAT_004d55f4 = DAT_004d55f4 + param_3;
  return;
}

