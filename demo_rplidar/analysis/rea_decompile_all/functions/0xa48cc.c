// rea decompile_all
// name: FUN_000a48cc
// address: 0xa48cc
// body: available
// range: 0xa39e8-0xa3c7d inclusive
// range: 0xa48cc-0xa49a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_000a48cc(int param_1,int *param_2)

{
  ostream *poVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  float *pfVar9;
  uint uVar10;
  int iVar11;
  float *pfVar12;
  int iVar13;
  float *pfVar14;
  float *pfVar15;
  float *pfVar16;
  float local_54 [10];
  
  DataMemoryBarrier(0x1b);
  uVar10 = DAT_00480c40 & 1;
  if (((DAT_00480c40 & 1) == 0) && (iVar6 = __cxa_guard_acquire(&DAT_00480c40), iVar6 != 0)) {
    DAT_00480c68 = &DAT_00480c60;
    DAT_00480c6c = &DAT_00480c60;
    DAT_00480c80 = &DAT_00480c78;
    DAT_00480c84 = &DAT_00480c78;
    DAT_00480c98 = &DAT_00480c90;
    DAT_00480c9c = &DAT_00480c90;
    DAT_00480cb1 = (undefined1)uVar10;
    DAT_00480c44 = uVar10;
    DAT_00480c48 = uVar10;
    DAT_00480c4c = uVar10;
    DAT_00480c50 = uVar10;
    DAT_00480c54 = uVar10;
    DAT_00480c58 = uVar10;
    DAT_00480c60 = uVar10;
    DAT_00480c64 = uVar10;
    DAT_00480c70 = uVar10;
    DAT_00480c78 = uVar10;
    DAT_00480c7c = uVar10;
    DAT_00480c88 = uVar10;
    DAT_00480c90 = uVar10;
    DAT_00480c94 = uVar10;
    DAT_00480ca0 = uVar10;
    DAT_00480cbc = uVar10;
    DAT_00480ccc = uVar10;
    DAT_00480cd4 = uVar10;
    DAT_00480cd8 = uVar10;
    DAT_00480cdc = uVar10;
    DAT_00480ce0 = uVar10;
    DAT_00480ce4 = uVar10;
    DAT_00480ce8 = uVar10;
    DAT_00480cfc = DAT_00480cb1;
    DAT_00480d00 = uVar10;
    DAT_00480d04 = uVar10;
    DAT_00480d08 = uVar10;
    __cxa_guard_release(&DAT_00480c40);
    __aeabi_atexit(&DAT_00480c44,FUN_0002fd5c + 1,&DAT_004687e8);
  }
  FUN_0024f8a8(local_54,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/virtual_wall/virtual_wall.cpp"
               ,0x3dc);
  poVar1 = (ostream *)FUN_0024ffcc(local_54);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"get_buf_from_vw_info l:",0x17);
  poVar1 = std::ostream::_M_insert<unsigned_long>((ulong)poVar1);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1," q:",3);
  std::ostream::_M_insert<unsigned_long>((ulong)poVar1);
  FUN_0024ff84(local_54);
  iVar13 = *(int *)(param_1 + 0x18);
  iVar11 = *(int *)(param_1 + 0x14);
  iVar6 = (iVar13 - iVar11 >> 2) * -0x33333333;
  *param_2 = iVar6;
  if ((iVar6 == 0) || (iVar13 == iVar11)) {
    iVar3 = 8;
    iVar6 = 4;
  }
  else {
    iVar11 = iVar11 + 0x50;
    iVar6 = 4;
    do {
      iVar3 = iVar6;
      local_54[0] = *(float *)(iVar11 + -0x50);
      HintPreloadData(iVar11);
      local_54[1] = *(float *)(iVar11 + -0x4c) * 20.0;
      local_54[4] = *(float *)(iVar11 + -0x40) * 20.0;
      local_54[2] = *(float *)(iVar11 + -0x48) * 20.0;
      local_54[3] = *(float *)(iVar11 + -0x44) * 20.0;
      *(float *)((int)param_2 + iVar3) = local_54[0];
      iVar6 = iVar3 + 0x14;
      *(float *)((int)param_2 + iVar3 + 4) = local_54[1];
      *(float *)((int)param_2 + iVar3 + 8) = local_54[2];
      *(float *)((int)param_2 + iVar3 + 0xc) = local_54[3];
      *(float *)((int)param_2 + iVar3 + 0x10) = local_54[4];
      printf("get_forbidden_lines:%d %f %f %f %f\r\n",(int)local_54[0],(double)local_54[1],
             (double)local_54[2],(double)local_54[3],(double)local_54[4]);
      iVar7 = iVar11 + -0x3c;
      iVar11 = iVar11 + 0x14;
    } while (iVar7 != iVar13);
    iVar3 = iVar3 + 0x18;
  }
  iVar7 = *(int *)(param_1 + 0x24);
  iVar13 = *(int *)(param_1 + 0x20);
  iVar11 = (iVar7 - iVar13 >> 2) * 0x38e38e39;
  *(int *)((int)param_2 + iVar6) = iVar11;
  if ((iVar11 != 0) && (iVar7 != iVar13)) {
    iVar13 = iVar13 + 0x6c;
    pfVar12 = (float *)((int)param_2 + iVar3);
    do {
      local_54[0] = *(float *)(iVar13 + -0x6c);
      HintPreloadData(iVar13);
      local_54[4] = *(float *)(iVar13 + -0x5c) * 20.0;
      local_54[5] = (float)*(undefined8 *)(iVar13 + -0x58) * 20.0;
      local_54[6] = (float)((ulonglong)*(undefined8 *)(iVar13 + -0x58) >> 0x20) * 20.0;
      local_54[1] = (float)*(undefined8 *)(iVar13 + -0x68) * 20.0;
      local_54[2] = (float)((ulonglong)*(undefined8 *)(iVar13 + -0x68) >> 0x20) * 20.0;
      local_54[3] = *(float *)(iVar13 + -0x60) * 20.0;
      local_54[7] = *(float *)(iVar13 + -0x50) * 20.0;
      local_54[8] = *(float *)(iVar13 + -0x4c) * 20.0;
      pfVar9 = local_54;
      pfVar14 = pfVar12;
      do {
        pfVar15 = pfVar14 + 4;
        fVar2 = *pfVar9;
        fVar4 = pfVar9[1];
        fVar5 = pfVar9[2];
        fVar8 = pfVar9[3];
        pfVar16 = pfVar9 + 4;
        pfVar9 = pfVar9 + 4;
        *pfVar14 = fVar2;
        pfVar14[1] = fVar4;
        pfVar14[2] = fVar5;
        pfVar14[3] = fVar8;
        pfVar14 = pfVar15;
      } while (pfVar16 != local_54 + 8);
      *pfVar15 = *pfVar9;
      printf("get_forbidden_quads:%d ",(int)local_54[0]);
      pfVar9 = local_54;
      do {
        pfVar14 = pfVar9 + 1;
        pfVar9 = pfVar9 + 2;
        printf("%f %f ",(double)*pfVar14,(double)*pfVar9);
      } while (pfVar9 != local_54 + 8);
      pfVar12 = pfVar12 + 9;
      puts("\r");
      iVar6 = iVar13 + -0x48;
      iVar13 = iVar13 + 0x24;
    } while (iVar7 != iVar6);
  }
  return 1;
}

