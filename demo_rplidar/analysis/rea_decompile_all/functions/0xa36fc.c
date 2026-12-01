// rea decompile_all
// name: FUN_000a36fc
// address: 0xa36fc
// body: available
// range: 0xa36fc-0xa39bd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_000a36fc(int *param_1,int *param_2)

{
  ostream *poVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float fVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  float *pfVar11;
  int iVar12;
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
  float local_54 [10];
  
  FUN_0024f8a8(local_54,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/virtual_wall/virtual_wall.cpp"
               ,0x3ac);
  poVar1 = (ostream *)FUN_0024ffcc(local_54);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"save_to_wifiapp_format l:",0x19);
  poVar1 = std::ostream::_M_insert<unsigned_long>((ulong)poVar1);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1," q:",3);
  std::ostream::_M_insert<unsigned_long>((ulong)poVar1);
  FUN_0024ff84(local_54);
  printf("save_to_wifiapp_format l:%d q:%d\r\n",(param_1[1] - *param_1 >> 2) * -0x33333333,
         (param_1[4] - param_1[3] >> 2) * 0x38e38e39);
  iVar10 = *param_1;
  iVar12 = param_1[1];
  iVar8 = (iVar12 - iVar10 >> 2) * -0x33333333;
  *param_2 = iVar8;
  if ((iVar8 == 0) || (iVar12 == iVar10)) {
    iVar3 = 8;
    iVar8 = 4;
  }
  else {
    iVar10 = iVar10 + 0x50;
    iVar8 = 4;
    do {
      iVar3 = iVar8;
      local_54[0] = *(float *)(iVar10 + -0x50);
      HintPreloadData(iVar10);
      local_54[1] = *(float *)(iVar10 + -0x4c) * 20.0;
      local_54[4] = *(float *)(iVar10 + -0x40) * 20.0;
      local_54[2] = *(float *)(iVar10 + -0x48) * 20.0;
      local_54[3] = *(float *)(iVar10 + -0x44) * 20.0;
      *(float *)((int)param_2 + iVar3) = local_54[0];
      iVar8 = iVar3 + 0x14;
      *(float *)((int)param_2 + iVar3 + 4) = local_54[1];
      *(float *)((int)param_2 + iVar3 + 8) = local_54[2];
      *(float *)((int)param_2 + iVar3 + 0xc) = local_54[3];
      *(float *)((int)param_2 + iVar3 + 0x10) = local_54[4];
      printf("get_forbidden_lines:%d %f %f %f %f\r\n",(int)local_54[0],(double)local_54[1],
             (double)local_54[2],(double)local_54[3],(double)local_54[4]);
      iVar6 = iVar10 + -0x3c;
      iVar10 = iVar10 + 0x14;
    } while (iVar6 != iVar12);
    iVar3 = iVar3 + 0x18;
  }
  iVar6 = param_1[4];
  iVar12 = param_1[3];
  iVar10 = (iVar6 - iVar12 >> 2) * 0x38e38e39;
  *(int *)((int)param_2 + iVar8) = iVar10;
  if ((iVar10 != 0) && (iVar6 != iVar12)) {
    iVar12 = iVar12 + 0x6c;
    pfVar11 = (float *)((int)param_2 + iVar3);
    do {
      local_54[0] = *(float *)(iVar12 + -0x6c);
      HintPreloadData(iVar12);
      local_54[4] = *(float *)(iVar12 + -0x5c) * 20.0;
      local_54[5] = (float)*(undefined8 *)(iVar12 + -0x58) * 20.0;
      local_54[6] = (float)((ulonglong)*(undefined8 *)(iVar12 + -0x58) >> 0x20) * 20.0;
      local_54[1] = (float)*(undefined8 *)(iVar12 + -0x68) * 20.0;
      local_54[2] = (float)((ulonglong)*(undefined8 *)(iVar12 + -0x68) >> 0x20) * 20.0;
      local_54[3] = *(float *)(iVar12 + -0x60) * 20.0;
      local_54[7] = *(float *)(iVar12 + -0x50) * 20.0;
      local_54[8] = *(float *)(iVar12 + -0x4c) * 20.0;
      pfVar9 = local_54;
      pfVar13 = pfVar11;
      do {
        pfVar14 = pfVar13 + 4;
        fVar2 = *pfVar9;
        fVar4 = pfVar9[1];
        fVar5 = pfVar9[2];
        fVar7 = pfVar9[3];
        pfVar15 = pfVar9 + 4;
        pfVar9 = pfVar9 + 4;
        *pfVar13 = fVar2;
        pfVar13[1] = fVar4;
        pfVar13[2] = fVar5;
        pfVar13[3] = fVar7;
        pfVar13 = pfVar14;
      } while (pfVar15 != local_54 + 8);
      *pfVar14 = *pfVar9;
      printf("get_forbidden_quads:%d ",(int)local_54[0]);
      pfVar9 = local_54;
      do {
        pfVar13 = pfVar9 + 1;
        pfVar9 = pfVar9 + 2;
        printf("%f %f ",(double)*pfVar13,(double)*pfVar9);
      } while (pfVar9 != local_54 + 8);
      pfVar11 = pfVar11 + 9;
      puts("\r");
      iVar8 = iVar12 + -0x48;
      iVar12 = iVar12 + 0x24;
    } while (iVar6 != iVar8);
  }
  return 1;
}

