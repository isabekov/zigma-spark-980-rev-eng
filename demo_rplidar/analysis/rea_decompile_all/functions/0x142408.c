// rea decompile_all
// name: FUN_00142408
// address: 0x142408
// body: available
// range: 0x142408-0x1425d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00142408(undefined4 param_1,undefined4 *param_2,int *param_3,undefined4 *param_4)

{
  void *pvVar1;
  undefined4 uVar2;
  ostream *poVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  size_t sVar9;
  int iVar10;
  undefined1 auStack_30 [12];
  
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  param_2[0xc] = 0;
  param_2[0xd] = 0;
  param_2[0xe] = 0;
  iVar5 = *param_3;
  iVar7 = param_3[1];
  *param_2 = 0;
  uVar8 = iVar7 - iVar5;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[0x17] = 0;
  param_2[0x18] = 0;
  param_2[0x19] = 0;
  if (uVar8 == 0) {
    pvVar1 = (void *)0x0;
  }
  else {
    pvVar1 = operator_new(uVar8);
  }
  param_2[0x17] = pvVar1;
  param_2[0x19] = uVar8 + (int)pvVar1;
  param_2[0x18] = pvVar1;
  sVar9 = param_3[1] - *param_3;
  if (sVar9 != 0) {
    pvVar1 = memmove(pvVar1,(void *)*param_3,sVar9);
  }
  param_2[0x18] = (int)pvVar1 + sVar9;
  iVar5 = param_3[3];
  iVar7 = param_3[4];
  param_2[0x1a] = 0;
  param_2[0x1b] = 0;
  uVar8 = iVar7 - iVar5;
  param_2[0x1c] = 0;
  if (uVar8 == 0) {
    pvVar1 = (void *)0x0;
  }
  else {
    pvVar1 = operator_new(uVar8);
  }
  param_2[0x1a] = pvVar1;
  param_2[0x1c] = uVar8 + (int)pvVar1;
  param_2[0x1b] = pvVar1;
  sVar9 = param_3[4] - param_3[3];
  if (sVar9 != 0) {
    pvVar1 = memmove(pvVar1,(void *)param_3[3],sVar9);
  }
  param_2[0x1b] = (int)pvVar1 + sVar9;
  iVar5 = param_3[6];
  iVar7 = param_3[7];
  param_2[0x1d] = 0;
  param_2[0x1e] = 0;
  uVar8 = iVar7 - iVar5;
  param_2[0x1f] = 0;
  if (uVar8 == 0) {
    pvVar1 = (void *)0x0;
  }
  else {
    pvVar1 = operator_new(uVar8);
  }
  param_2[0x1d] = pvVar1;
  param_2[0x1f] = uVar8 + (int)pvVar1;
  param_2[0x1e] = pvVar1;
  sVar9 = param_3[7] - param_3[6];
  if (sVar9 != 0) {
    pvVar1 = memmove(pvVar1,(void *)param_3[6],sVar9);
  }
  iVar5 = param_3[9];
  iVar7 = param_3[10];
  param_2[0x1e] = (int)pvVar1 + sVar9;
  iVar10 = param_3[0xf];
  param_2[0x20] = iVar5;
  param_2[0x21] = iVar7;
  iVar5 = param_3[0xc];
  iVar7 = param_3[0x10];
  param_2[0x22] = param_3[0xb];
  param_2[0x23] = iVar5;
  iVar5 = param_3[0xe];
  param_2[0x24] = param_3[0xd];
  param_2[0x25] = iVar5;
  uVar2 = *param_4;
  uVar4 = param_4[1];
  uVar6 = param_4[2];
  param_2[0x26] = iVar10;
  param_2[0x27] = iVar7;
  param_2[0x28] = uVar2;
  param_2[0x29] = uVar4;
  param_2[0x2a] = uVar6;
  param_2[0x31] = param_1;
  param_2[0x2b] = 0;
  param_2[0x2c] = 0;
  param_2[0x2d] = 0;
  param_2[0x2e] = 0;
  param_2[0x2f] = 0;
  param_2[0x30] = 0;
  FUN_0024f8a8(auStack_30,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hough_match/HoughMatch.cpp"
               ,0x1c);
  poVar3 = (ostream *)FUN_0024ffcc(auStack_30);
  std::__ostream_insert<char,std::char_traits<char>>
            (poVar3,"hough_match: Create ComputerHypothesis",0x26);
  FUN_0024ff84(auStack_30);
  if ((float)param_2[0x31] < 0.0) {
    param_2[0x31] = 0x3e19999a;
  }
  iVar5 = FUN_001414b8(param_2,param_2 + 0x17,param_2 + 6,0xffffffff);
  if (iVar5 == 0) {
    return param_2;
  }
  FUN_00141e70(param_2,param_2 + 6,param_2 + 0x2b,0xffffffff);
  return param_2;
}

