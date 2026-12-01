// rea decompile_all
// name: FUN_001d55c8
// address: 0x1d55c8
// body: available
// range: 0x1d55c8-0x1d5879 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d55c8(float param_1,int *param_2,undefined4 *param_3,undefined2 *param_4,
                 undefined4 param_5,undefined4 param_6,int param_7)

{
  bool bVar1;
  short sVar2;
  ushort uVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  
  FUN_001d4ac4("turn_rcf\r\n");
  bVar1 = true;
  FUN_001d4bf4();
  DAT_004d2270 = (uint)(0.0 < param_1);
  DAT_004d2274 = DAT_004d2270;
  if (param_3 == (undefined4 *)0x0) {
    DAT_004d2280 = 0x3fffff;
    DAT_004d2284 = CONCAT31(DAT_004d2284._1_3_,1);
  }
  else {
    DAT_004d2280 = *param_3;
    DAT_004d2284 = param_3[1];
  }
  fVar5 = (float)FUN_001f5640();
  fVar5 = fVar5 + param_1;
  FUN_001d4ac4("new tar ori %d\r\n",(int)(fVar5 * 100.0));
  if ((char)DAT_004d2284 == '\0') {
    uVar3 = 6;
  }
  else {
    uVar3 = 10;
  }
  if ((((DAT_00470e62 != '\x01') && (DAT_004d22b2 < uVar3)) &&
      (fVar6 = (float)FUN_001d4d80(&DAT_004d2264), ABS(fVar6) < 0.1)) &&
     (fVar6 = (float)FUN_00029504(fVar5,DAT_004d2278), ABS(fVar6) < 1.0471976)) {
    bVar1 = false;
  }
  if (bVar1) {
    DAT_004d2290 = 0;
    DAT_004d22a0 = 0x3da3d70a;
    DAT_004d22b2 = 0;
  }
  DAT_004d22b4 = FUN_001e9c92();
  FUN_001f4d90(&DAT_004d2294);
  DAT_004d22b0 = 0;
  DAT_004d22ac = 0;
  DAT_004d22a4 = 0;
  DAT_004d228c = param_6;
  DAT_004d23bc = 0;
  if (param_4 == (undefined2 *)0x0) {
    DAT_004d227e = 0;
    DAT_004d227c = 0;
  }
  else {
    DAT_004d227e = param_4[1];
    DAT_004d227c = *param_4;
  }
  DAT_004d2278 = fVar5;
  DAT_004d2288 = param_5;
  FUN_001f5974(5,1);
  FUN_001cf83c(0x3fffff);
  if (param_2 == (int *)0x0) {
    FUN_001d4ac4("queue_29\r\n");
    FUN_001d5b56(FUN_001d4cb0 + 1,0,1);
    if (param_7 != 0) {
      FUN_001d4ac4("queue_30\r\n");
      FUN_001d5b56(param_7,0,0);
    }
  }
  else {
    iVar4 = param_2[1];
    FUN_001d4ac4("go in turn\r\n");
    sVar2 = FUN_001d4cb0(param_2);
    if ((param_7 == 0) || (param_2[1] != iVar4)) {
      FUN_001d4ac4("stf0\r\n");
    }
    else if (sVar2 == 0) {
      FUN_001d4ac4("stf1=%x\r\n",param_7);
      param_2[1] = param_7;
    }
    else {
      FUN_001d4ac4("stf2\r\n");
      *param_2 = param_7;
    }
  }
  return;
}

