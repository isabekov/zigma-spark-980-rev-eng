// rea decompile_all
// name: FUN_0006236c
// address: 0x6236c
// body: available
// range: 0x6236c-0x625f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0006236c(undefined4 param_1,int *param_2)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  ostream *poVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  undefined1 auStack_30 [12];
  
  iVar3 = FUN_0004badc("HOSLAM_ENABLE_ROOM_PRINTF",0);
  printf("rooms, count=%d\n",(param_2[1] - *param_2 >> 2) * -0x2b1da461);
  FUN_0024f8a8(auStack_30,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"
               ,0x49b);
  poVar4 = (ostream *)FUN_0024ffcc(auStack_30);
  std::__ostream_insert<char,std::char_traits<char>>(poVar4,"rooms, count=",0xd);
  std::ostream::_M_insert<unsigned_long>((ulong)poVar4);
  FUN_0024ff84(auStack_30);
  iVar7 = *param_2;
  if ((param_2[1] - iVar7 >> 2) * -0x2b1da461 == 0) {
LAB_000625e0:
    iVar3 = FUN_000298bc();
    uVar5 = 0xffffffff;
    if (*(int *)(iVar3 + 0x38) == 0) goto LAB_000625cc;
    uVar9 = 1;
    uVar5 = 0;
  }
  else {
    iVar10 = 0;
    uVar9 = 0;
    do {
      piVar8 = (int *)(iVar7 + iVar10);
      FUN_0024f8a8(auStack_30,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x49e)
      ;
      poVar4 = (ostream *)FUN_0024ffcc(auStack_30);
      std::__ostream_insert<char,std::char_traits<char>>(poVar4,"room[",5);
      poVar4 = std::ostream::_M_insert<unsigned_long>((ulong)poVar4);
      std::__ostream_insert<char,std::char_traits<char>>(poVar4,"], id=",6);
      poVar4 = (ostream *)std::ostream::operator<<(poVar4,*piVar8);
      std::__ostream_insert<char,std::char_traits<char>>(poVar4,",forbidden=(",0xc);
      poVar4 = std::ostream::_M_insert<unsigned_long>((ulong)poVar4);
      std::__ostream_insert<char,std::char_traits<char>>(poVar4,",",1);
      poVar4 = std::ostream::_M_insert<unsigned_long>((ulong)poVar4);
      std::__ostream_insert<char,std::char_traits<char>>(poVar4,"),order=",8);
      poVar4 = (ostream *)std::ostream::operator<<(poVar4,piVar8[1]);
      std::__ostream_insert<char,std::char_traits<char>>(poVar4,",count=(",8);
      poVar4 = std::ostream::_M_insert<unsigned_long>((ulong)poVar4);
      std::__ostream_insert<char,std::char_traits<char>>(poVar4,",",1);
      poVar4 = std::ostream::_M_insert<unsigned_long>((ulong)poVar4);
      std::__ostream_insert<char,std::char_traits<char>>(poVar4,"),n=",4);
      std::ostream::operator<<(poVar4,piVar8[0x1e]);
      FUN_0024ff84(auStack_30);
      if (iVar3 != 0) {
        printf("room[%d], id=%d,forbidden=(%d,%d),order=%d,count=(%d,%d),n=%d\n",uVar9,*piVar8,
               *(byte *)(piVar8 + 5) & 1,(*(byte *)(piVar8 + 5) & 3) >> 1,piVar8[1],
               (uint)*(ushort *)(piVar8 + 2),(uint)*(ushort *)((int)piVar8 + 10),piVar8[0x1e]);
        if (piVar8[0x1e] < 2) {
          iVar7 = 0;
        }
        else {
          iVar7 = 0;
          piVar6 = piVar8;
          do {
            pfVar1 = (float *)(piVar6 + 0x20);
            pfVar2 = (float *)(piVar6 + 0x1f);
            iVar7 = iVar7 + 1;
            piVar6 = piVar6 + 2;
            printf("(%f,%f)->",(double)*pfVar2,(double)*pfVar1);
          } while (iVar7 < piVar8[0x1e] + -1);
        }
        printf("(%f,%f)\n",(double)(float)piVar8[iVar7 * 2 + 0x1f],
               (double)(float)piVar8[iVar7 * 2 + 0x20]);
      }
      iVar7 = *param_2;
      uVar9 = uVar9 + 1;
      iVar10 = iVar10 + 0x17c;
      uVar5 = (param_2[1] - iVar7 >> 2) * -0x2b1da461;
    } while (uVar9 < uVar5);
    if (uVar5 == 0) goto LAB_000625e0;
    uVar9 = ~uVar5 >> 0x1f;
  }
  if (DAT_0048f510 == (void *)0x0) {
    uVar9 = 0;
  }
  if (uVar9 != 0) {
    FUN_00097654(DAT_00468b5c,0);
    memcpy(DAT_0048f510,(void *)*param_2,uVar5 * 0x17c);
    FUN_000976b4(DAT_00468b5c,1);
  }
LAB_000625cc:
  FUN_00061a44(param_1,uVar5);
  return;
}

