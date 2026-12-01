// rea decompile_all
// name: FUN_0002c9e0
// address: 0x2c9e0
// body: available
// range: 0x2c9e0-0x2ce39 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0002cc3a */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0002c9e0(float param_1,uint param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,uint param_8,int param_9)

{
  ostream *poVar1;
  uint uVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  char cVar3;
  uint uVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  float fVar9;
  undefined8 in_d0;
  float fVar10;
  double dVar11;
  float fVar12;
  double dVar13;
  float fVar14;
  undefined8 uVar15;
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [12];
  
  fVar9 = (float)in_d0;
  fVar10 = (float)((ulonglong)in_d0 >> 0x20);
  FUN_000294b0(&DAT_0048e714);
  DataMemoryBarrier(0x1b);
  if ((int)((uint)DAT_0048e5bc << 0x1f) < 0) {
    cVar5 = DAT_0048e638;
    cVar3 = DAT_0048ea40;
  }
  else {
    iVar7 = __cxa_guard_acquire(&DAT_0048e5bc);
    cVar5 = DAT_0048e638;
    if (iVar7 == 0) {
      cVar3 = DAT_0048ea40;
    }
    else {
      DAT_0048ea40 = DAT_0048e638;
      __cxa_guard_release(&DAT_0048e5bc);
      cVar3 = cVar5;
    }
  }
  if (cVar3 == '\0') {
    if (cVar5 != '\0') {
      DAT_0048e7c0 = 0;
      DAT_0048e7c4 = 0;
      FUN_00028e1c();
      goto LAB_0002ca60;
    }
  }
  else if (cVar5 != '\0') {
LAB_0002ca60:
    if (0 < DAT_00468ad8) {
      DAT_00468ad8 = DAT_00468ad8 + -1;
      DAT_0048ea40 = cVar5;
      goto LAB_0002ca40;
    }
    uVar6 = (param_8 - 10) - param_2;
    iVar7 = ((param_9 + -1 + (uint)(9 < param_8)) - param_3) - (uint)(param_8 - 10 < param_2);
    if ((int)((iVar7 - DAT_0048ea4c) - (uint)(uVar6 < DAT_0048ea48)) < 0 ==
        (SBORROW4(iVar7,DAT_0048ea4c) != SBORROW4(iVar7 - DAT_0048ea4c,(uint)(uVar6 < DAT_0048ea48))
        )) {
      DAT_0048ea40 = cVar5;
      if (DAT_0048e7f0 != 0) goto LAB_0002cab0;
      if (DAT_0048e7c8 == '\0') goto LAB_0002ccd0;
      DAT_0048e7f0 = 1;
      DAT_0048ea48 = uVar6;
      DAT_0048ea4c = iVar7;
LAB_0002cac2:
      uVar6 = DAT_0048e7b0 + param_2;
      iVar7 = DAT_0048e7b4 + param_3 + (uint)CARRY4(DAT_0048e7b0,param_2);
      uVar2 = (iVar7 + ((((iVar7 * 0x20 | uVar6 >> 0x1b) - iVar7) - (uint)(uVar6 * 0x20 < uVar6)) *
                        4 | uVar6 * 0x1f >> 0x1e) + (uint)CARRY4(uVar6,uVar6 * 0x7c)) * 8 |
              uVar6 * 0x7d >> 0x1d;
    }
    else {
      if (DAT_0048e7c8 == '\0') {
LAB_0002ccd0:
        DAT_0048e7b0 = uVar6;
        DAT_0048e7b4 = iVar7;
        DAT_0048ea40 = cVar5;
        DAT_0048ea48 = uVar6;
        DAT_0048ea4c = iVar7;
        FUN_0024f8a8(auStack_68,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",
                     0xe62);
        poVar1 = (ostream *)FUN_0024ffcc(auStack_68);
        std::__ostream_insert<char,std::char_traits<char>>(poVar1,"imu base time=",0xe);
        std::ostream::_M_insert<long_long>(CONCAT44(extraout_r1,poVar1));
        FUN_0024ff84(auStack_68);
      }
      else {
        DAT_0048ea40 = cVar5;
        DAT_0048ea48 = uVar6;
        DAT_0048ea4c = iVar7;
      }
LAB_0002cab0:
      DAT_0048e7f0 = DAT_0048e7f0 + 1;
      if (DAT_0048e7f0 < 500) {
        goto LAB_0002cac2;
      }
      DAT_0048e7f0 = 0;
      DAT_0048e7b0 = DAT_0048ea48;
      DAT_0048e7b4 = DAT_0048ea4c;
      DAT_0048e7c8 = '\x01';
      FUN_0024f8a8(auStack_60,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",
                   0xe6b);
      poVar1 = (ostream *)FUN_0024ffcc(auStack_60);
      std::__ostream_insert<char,std::char_traits<char>>(poVar1,"imu new base time=",0x12);
      std::ostream::_M_insert<long_long>(CONCAT44(extraout_r1_00,poVar1));
      FUN_0024ff84(auStack_60);
      uVar6 = DAT_0048e7b0 + param_2;
      iVar7 = DAT_0048e7b4 + param_3 + (uint)CARRY4(DAT_0048e7b0,param_2);
      uVar2 = (((((iVar7 * 0x20 | uVar6 >> 0x1b) - iVar7) - (uint)(uVar6 * 0x20 < uVar6)) * 4 |
               uVar6 * 0x1f >> 0x1e) + iVar7 + (uint)CARRY4(uVar6 * 0x7c,uVar6)) * 8 |
              uVar6 * 0x7d >> 0x1d;
      FUN_0004be44();
      FUN_0024f8a8(auStack_58,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",
                   0xe74);
      poVar1 = (ostream *)FUN_0024ffcc(auStack_58);
      std::__ostream_insert<char,std::char_traits<char>>(poVar1,"imu time diff=",0xe);
      std::ostream::_M_insert<long_long>(CONCAT44(extraout_r1_01,poVar1));
      FUN_0024ff84(auStack_58);
    }
    uVar6 = uVar6 * 1000;
    uVar4 = DAT_0048e7c4 + (0xfffffc17 < DAT_0048e7c0);
    bVar8 = uVar4 <= uVar2;
    if (uVar2 == uVar4) {
      bVar8 = DAT_0048e7c0 + 1000 <= uVar6;
    }
    if (DAT_0048e7c0 == 0 && DAT_0048e7c4 == 0) {
      bVar8 = false;
    }
    if (bVar8) {
      fVar12 = fVar9 - DAT_0048e7b8;
      while (dVar13 = (double)fVar12, dVar13 < -3.141592653589793) {
        fVar12 = (float)(dVar13 + 6.283185307179586);
      }
      for (; 3.141592653589793 <= dVar13; dVar13 = (double)(float)(dVar13 - 6.283185307179586)) {
      }
      dVar11 = (double)__aeabi_ul2d(uVar6 - DAT_0048e7c0,
                                    (uVar2 - DAT_0048e7c4) - (uint)(uVar6 < DAT_0048e7c0));
      fVar14 = (float)((dVar13 * 1000000.0) / dVar11);
      iVar7 = FUN_000298bc();
      fVar12 = 157.07964;
      if (*(char *)(iVar7 + 0xc) == '\0') {
        fVar12 = 31.415926;
      }
      if (fVar12 <= ABS(fVar14)) {
        FUN_0024f8a8(auStack_50,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",
                     0xe8a);
        poVar1 = (ostream *)FUN_0024ffcc(auStack_50);
        std::__ostream_insert<char,std::char_traits<char>>(poVar1,"invalid imu vel=",0x10);
        std::ostream::_M_insert<double>((double)fVar14);
        FUN_0024ff84(auStack_50);
      }
      else {
        uVar15 = FUN_0002c654();
        fVar12 = fVar10 * 180.0;
        in_d0 = CONCAT44(fVar12,fVar9);
        FUN_0004a958(fVar14,fVar10,fVar12 / 3.1415927,(param_1 * 180.0) / 3.1415927,(int)uVar15,
                     (int)((ulonglong)uVar15 >> 0x20),uVar6,uVar2,param_2,param_3,param_8,param_9,
                     param_4,param_5,param_6);
        DAT_0048e7b8 = fVar9;
        DAT_0048e7c0 = uVar6;
        DAT_0048e7c4 = uVar2;
      }
    }
    if (DAT_0048e7c0 == 0 && DAT_0048e7c4 == 0) {
      DAT_0048e7b8 = (float)in_d0;
      DAT_0048e7c0 = uVar6;
      DAT_0048e7c4 = uVar2;
    }
    goto LAB_0002ca40;
  }
  DAT_0048ea40 = cVar5;
LAB_0002ca40:
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e714);
  return;
}

