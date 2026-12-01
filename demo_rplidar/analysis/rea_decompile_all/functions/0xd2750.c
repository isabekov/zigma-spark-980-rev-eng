// rea decompile_all
// name: FUN_000d2750
// address: 0xd2750
// body: available
// range: 0xd2750-0xd28bb inclusive
// range: 0xd290c-0xd2def inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x000d2adc */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 FUN_000d2750(undefined4 *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  longlong lVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  ostream *poVar9;
  int iVar10;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r2;
  undefined4 uVar11;
  int iVar12;
  byte bVar13;
  byte bVar14;
  bool bVar15;
  uint in_fpscr;
  undefined8 in_d0;
  double dVar16;
  float fVar17;
  float fVar18;
  float fVar20;
  float fVar21;
  undefined8 uVar19;
  float fVar22;
  longlong lVar23;
  longlong lVar24;
  uint local_b0;
  int iStack_ac;
  undefined4 local_a0;
  undefined4 uStack_9c;
  float local_74;
  float local_70;
  undefined4 local_6c;
  undefined4 local_68;
  
  FUN_0024f8a8(&local_74,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/local_planning/dwa_planning.cpp"
               ,0x9df);
  poVar9 = (ostream *)FUN_0024ffcc(&local_74);
  std::__ostream_insert<char,std::char_traits<char>>(poVar9,"Request goto [x: ",0x11);
  poVar9 = std::ostream::_M_insert<double>((double)(float)in_d0);
  std::__ostream_insert<char,std::char_traits<char>>(poVar9,"\ty: ",4);
  dVar16 = (double)(float)((ulonglong)in_d0 >> 0x20);
  poVar9 = std::ostream::_M_insert<double>(dVar16);
  std::__ostream_insert<char,std::char_traits<char>>(poVar9,"]",1);
  FUN_0024ff84(&local_74);
  param_1[2] = 0x3f19999a;
  *param_1 = 0x3e99999a;
  param_1[1] = 0x3d4ccccd;
  FUN_000a2ae0();
  FUN_000a2ae0();
  param_1[6] = 0x3f333333;
  param_1[5] = 0x40600000;
  param_1[0xc] = 0x3e99999a;
  param_1[3] = 0x3b83126f;
  param_1[4] = 0x3b83126f;
  param_1[10] = 0x3d4ccccd;
  param_1[8] = 0x3d4ccccd;
  param_1[0xb] = 0x3eb33333;
  param_1[7] = 0x3e800000;
  param_1[9] = (SUB84(dVar16,0) / 2000.0 + 0.03) * (SUB84(dVar16,0) / 2000.0 + 0.03);
  FUN_0024f8a8(&local_74,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/local_planning/dwa_planning.cpp"
               ,0x9e4);
  poVar9 = (ostream *)FUN_0024ffcc(&local_74);
  std::__ostream_insert<char,std::char_traits<char>>(poVar9,"check1",6);
  FUN_0024ff84(&local_74);
  FUN_0024f8a8(&local_74,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/local_planning/dwa_planning.cpp"
               ,0x9fb);
  poVar9 = (ostream *)FUN_0024ffcc(&local_74);
  std::__ostream_insert<char,std::char_traits<char>>(poVar9,"check2",6);
  FUN_0024ff84(&local_74);
  if (param_2 != 0) {
    *(undefined1 *)(param_1 + 0x840) = 1;
    FUN_000cbfbc(param_1);
  }
  local_b0 = 0;
  iStack_ac = 0;
  lVar4 = 0x3c;
  while( true ) {
    DataMemoryBarrier(0x1b);
    if (((int)((uint)DAT_0047e434 << 0x1f) < 0) ||
       (iVar10 = __cxa_guard_acquire(&DAT_0047e434), iVar10 == 0)) {
      iVar10 = FUN_0006319c(&DAT_0047e440);
    }
    else {
      FUN_00074498(&DAT_0047e440);
      __cxa_guard_release(&DAT_0047e434);
      __aeabi_atexit(&DAT_0047e440,FUN_00070d0c + 1,&DAT_004687e8);
      iVar10 = FUN_0006319c(&DAT_0047e440);
    }
    if (iVar10 != 0) break;
    std::chrono::_V2::system_clock::now();
    lVar23 = __aeabi_ldivmod(local_a0,uStack_9c,&DAT_000f4240,0);
    if ((int)((ulonglong)lVar4 >> 0x20) != 0 || 0x31 < (uint)lVar4) {
      FUN_0024f8a8(&local_74,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/local_planning/dwa_planning.cpp"
                   ,0xa0a);
      poVar9 = (ostream *)FUN_0024ffcc(&local_74);
      std::__ostream_insert<char,std::char_traits<char>>(poVar9,"check3",6);
      FUN_0024ff84(&local_74);
      FUN_0024f8a8(&local_74,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/local_planning/dwa_planning.cpp"
                   ,0xa0b);
      poVar9 = (ostream *)FUN_0024ffcc(&local_74);
      std::__ostream_insert<char,std::char_traits<char>>(poVar9,"Loop time: ",0xb);
      poVar9 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1,poVar9));
      std::__ostream_insert<char,std::char_traits<char>>(poVar9," ms",3);
      FUN_0024ff84(&local_74);
      iVar10 = DAT_0048fd2c;
      fVar21 = DAT_0048fd28;
      fVar8 = DAT_0048fd24;
      fVar7 = DAT_0048fd20;
      fVar6 = DAT_0048fd1c;
      fVar20 = DAT_0048fd1c + DAT_0048fd20;
      param_1[0x857] = DAT_0048fd24;
      param_1[0x858] = fVar21;
      param_1[0x859] = iVar10;
      fVar5 = DAT_0048fd0c;
      fVar18 = DAT_0048fd08;
      FUN_000a2aa0();
      FUN_000cc200(param_1);
      if ((*(char *)(param_1 + 0x56b) == '\0') || ((int)param_1[0x56a] < 1)) {
        uVar19 = *(undefined8 *)(param_1 + 0x28);
      }
      else {
        uVar19 = *(undefined8 *)(param_1 + 0x468);
        param_1[0x2a] = 0;
        param_1[0x28] = (int)uVar19;
        param_1[0x29] = (int)((ulonglong)uVar19 >> 0x20);
        param_1[0x84a] = 0;
      }
      fVar21 = fVar21 - (float)((ulonglong)uVar19 >> 0x20);
      fVar17 = fVar8 - (float)uVar19;
      fVar22 = (float)param_1[0x852];
      fVar21 = fVar21 * fVar21 + fVar17 * fVar17;
      in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar21 < fVar22) << 0x1f |
                 (uint)(fVar21 == fVar22) << 0x1e | (uint)(fVar22 <= fVar21) << 0x1d;
      if ((int)in_fpscr < 0) {
        param_1[0x852] = fVar21;
        param_1[0x84e] = 0;
      }
      else {
        FUN_000a2ae0();
        fVar17 = (SUB84(dVar16,0) / 1000.0) * 2.5;
        uVar1 = in_fpscr & 0xfffffff | (uint)(fVar21 - fVar22 < fVar17) << 0x1f;
        in_fpscr = uVar1 | (uint)(NAN(fVar21 - fVar22) || NAN(fVar17)) << 0x1c;
        bVar13 = (byte)(uVar1 >> 0x1f);
        bVar14 = (byte)(in_fpscr >> 0x1c) & 1;
        if (bVar13 == bVar14) {
          iVar12 = 1;
          uVar11 = extraout_r2;
          iVar3 = 0x2138;
        }
        else {
          iVar12 = 0x2138;
          uVar11 = 0;
          iVar3 = iVar10;
        }
        if (bVar13 == bVar14) {
          *(int *)((int)param_1 + iVar3) = iVar12;
        }
        if (bVar13 != bVar14) {
          *(undefined4 *)((int)param_1 + iVar12) = uVar11;
        }
      }
      FUN_0024f8a8(&local_74,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/local_planning/dwa_planning.cpp"
                   ,0xa50);
      poVar9 = (ostream *)FUN_0024ffcc(&local_74);
      std::__ostream_insert<char,std::char_traits<char>>(poVar9,"check4",6);
      FUN_0024ff84(&local_74);
      iVar10 = FUN_000d2170(fVar8,(int)((ulonglong)dVar16 >> 0x20),iVar10,fVar20 * 0.5,
                            (fVar7 - fVar6) / (SUB84(dVar16,0) / 1000.0),fVar6,fVar7,fVar18,fVar5,
                            param_1,extraout_r1_00,local_b0,iStack_ac);
      FUN_0024f8a8(&local_74,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/local_planning/dwa_planning.cpp"
                   ,0xa52);
      poVar9 = (ostream *)FUN_0024ffcc(&local_74);
      std::__ostream_insert<char,std::char_traits<char>>(poVar9,"check7",6);
      FUN_0024ff84(&local_74);
      if (iVar10 == 0) {
        FUN_0024f8a8(&local_74,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/local_planning/dwa_planning.cpp"
                     ,0xa74);
        poVar9 = (ostream *)FUN_0024ffcc(&local_74);
        std::__ostream_insert<char,std::char_traits<char>>
                  (poVar9,"--------AUTO control--------",0x1c);
        FUN_0024ff84(&local_74);
        FUN_0024f8a8(&local_74,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/local_planning/dwa_planning.cpp"
                     ,0xa75);
        poVar9 = (ostream *)FUN_0024ffcc(&local_74);
        std::__ostream_insert<char,std::char_traits<char>>(poVar9,"Send wheel: [left: ",0x13);
        poVar9 = std::ostream::_M_insert<double>((double)(float)param_1[0x85c]);
        std::__ostream_insert<char,std::char_traits<char>>(poVar9,"; right: ",9);
        dVar16 = (double)(float)param_1[0x85d];
        poVar9 = std::ostream::_M_insert<double>(dVar16);
        std::__ostream_insert<char,std::char_traits<char>>(poVar9," ]",2);
        FUN_0024ff84(&local_74);
        local_74 = fVar18;
        local_70 = fVar5;
        local_6c = DAT_0048fd10;
        local_68 = DAT_0048fd14;
        DataMemoryBarrier(0x1b);
        if ((-1 < (int)((uint)DAT_0047e434 << 0x1f)) &&
           (iVar10 = __cxa_guard_acquire(&DAT_0047e434), iVar10 != 0)) {
          FUN_00074498(&DAT_0047e440);
          __cxa_guard_release(&DAT_0047e434);
          __aeabi_atexit(&DAT_0047e440,FUN_00070d0c + 1,&DAT_004687e8);
        }
        FUN_00062f60(0,&DAT_0047e440,local_74,local_70,local_6c);
        FUN_0024f8a8(&local_74,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/local_planning/dwa_planning.cpp"
                     ,0xa78);
        poVar9 = (ostream *)FUN_0024ffcc(&local_74);
        std::__ostream_insert<char,std::char_traits<char>>(poVar9,"check8",6);
      }
      else {
        local_74 = (float)param_1[0x862];
        local_70 = (float)param_1[0x863];
        fVar18 = ABS(local_74 - local_70);
        uVar1 = in_fpscr & 0xfffffff;
        uVar2 = uVar1 | (uint)(fVar18 < 0.04) << 0x1f | (uint)(fVar18 == 0.04) << 0x1e;
        in_fpscr = uVar2 | (uint)NAN(fVar18) << 0x1c;
        bVar13 = (byte)(uVar2 >> 0x18);
        if ((bool)(bVar13 >> 6 & 1) || bVar13 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
          local_6c = 0x3f19999a;
          local_68 = 0x3f19999a;
        }
        else {
          local_6c = 0x42240000;
          in_fpscr = uVar1 | (uint)(ABS(local_70 - fVar7) == 0.025) << 0x1e |
                     (uint)(0.025 <= ABS(local_70 - fVar7)) << 0x1d;
          if (ABS(local_74 - fVar6) <= 0.025) {
            local_6c = 0x3f19999a;
          }
          local_68 = 0x42240000;
          bVar13 = (byte)(in_fpscr >> 0x18);
          if (!(bool)(bVar13 >> 5 & 1) || (bool)(bVar13 >> 6)) {
            local_68 = 0x3f19999a;
          }
        }
        DataMemoryBarrier(0x1b);
        if ((-1 < (int)((uint)DAT_0047e434 << 0x1f)) &&
           (iVar10 = __cxa_guard_acquire(&DAT_0047e434), iVar10 != 0)) {
          FUN_00074498(&DAT_0047e440);
          __cxa_guard_release(&DAT_0047e434);
          __aeabi_atexit(&DAT_0047e440,FUN_00070d0c + 1,&DAT_004687e8);
        }
        FUN_00062f60(0,&DAT_0047e440,local_74,local_70,local_6c);
        FUN_0024f8a8(&local_74,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/local_planning/dwa_planning.cpp"
                     ,0xa6f);
        poVar9 = (ostream *)FUN_0024ffcc(&local_74);
        std::__ostream_insert<char,std::char_traits<char>>(poVar9,"check8",6);
      }
      FUN_0024ff84(&local_74);
      lVar4 = 0;
      bVar15 = 0xfffffffe < local_b0;
      local_b0 = local_b0 + 1;
      iStack_ac = iStack_ac + (uint)bVar15;
    }
    std::chrono::_V2::system_clock::now();
    lVar24 = __aeabi_ldivmod(local_a0,uStack_9c,&DAT_000f4240,0);
    lVar4 = (lVar24 - lVar23) + lVar4;
  }
  FUN_000cc350(param_1);
  return 1;
}

