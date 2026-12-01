// rea decompile_all
// name: FUN_0023b628
// address: 0x23b628
// body: available
// range: 0x23b628-0x23b7bf inclusive
// range: 0x23b7d0-0x23bb1d inclusive
// range: 0x23bb9c-0x23c03f inclusive
// range: 0x23c08c-0x23c615 inclusive
// range: 0x23c66c-0x23ca8d inclusive
// range: 0x23cabc-0x23cac3 inclusive
// range: 0x23cbe2-0x23cc03 inclusive
// range: 0x23cc10-0x23cc31 inclusive
// range: 0x23cc36-0x23cc57 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x23cac0 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0023b762 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4
FUN_0023b628(double *param_1,double *param_2,undefined4 param_3,int param_4,char param_5,
            double *param_6,char param_7,byte param_8)

{
  byte bVar1;
  void *__src;
  double *pdVar2;
  ostream *poVar3;
  ushort uVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  char *pcVar5;
  ushort uVar6;
  undefined4 uVar7;
  ushort *puVar8;
  char cVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  ushort *puVar13;
  ushort *puVar15;
  ushort *puVar14;
  undefined1 *puVar16;
  void *pvVar17;
  void *__dest;
  void *__n;
  undefined4 *puVar19;
  undefined4 *puVar18;
  ushort uVar20;
  undefined4 *puVar21;
  ushort *puVar22;
  ushort uVar23;
  uint in_fpscr;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  undefined8 in_d0;
  double dVar27;
  double dVar28;
  float fVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  float fVar33;
  undefined4 uVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  float fVar39;
  double dVar40;
  double dVar41;
  float fVar42;
  longlong lVar43;
  undefined4 local_230;
  undefined4 local_22c;
  undefined4 local_228;
  float local_220;
  float fStack_21c;
  float local_218;
  float local_214;
  undefined4 *local_1fc;
  undefined8 local_1f8;
  void *local_1f0;
  size_t local_1ec;
  double local_1e8;
  undefined8 local_1e0;
  undefined8 local_1d8;
  double local_1d0;
  undefined8 local_1c8;
  float local_1c0;
  void *local_1bc;
  double local_1b8;
  double local_1b0;
  uint local_1a8;
  uint local_1a4;
  ushort *local_1a0;
  double *local_19c;
  longlong local_198;
  int local_190;
  double *local_18c;
  float local_188;
  float local_184 [2];
  ushort local_17c;
  ushort local_17a;
  float local_178;
  int local_174;
  int local_170;
  int local_16c;
  double local_168;
  double local_160;
  undefined1 auStack_154 [8];
  undefined1 auStack_14c [8];
  undefined1 auStack_144 [8];
  undefined1 auStack_13c [8];
  undefined1 auStack_134 [8];
  undefined1 auStack_12c [8];
  undefined1 auStack_124 [8];
  undefined1 auStack_11c [8];
  undefined1 auStack_114 [8];
  undefined1 auStack_10c [8];
  undefined1 auStack_104 [8];
  undefined1 auStack_fc [8];
  undefined1 auStack_f4 [8];
  undefined1 auStack_ec [8];
  undefined1 auStack_e4 [8];
  undefined1 auStack_dc [8];
  undefined1 auStack_d4 [8];
  void *local_cc [3];
  void *local_c0;
  int local_bc;
  void *local_b4 [3];
  undefined4 *local_a8;
  undefined4 *local_a4;
  int local_9c;
  ushort local_98;
  undefined4 local_94;
  size_t local_90;
  int local_8c;
  ushort local_88;
  ushort local_86;
  undefined4 local_84;
  ushort local_80;
  undefined4 local_7c;
  undefined2 local_78;
  ushort local_76;
  undefined2 local_74;
  undefined2 local_72;
  ushort local_70;
  undefined2 local_6e;
  undefined2 local_6c;
  undefined2 local_6a;
  
  puVar21 = &local_230;
  local_1a4 = (uint)param_8;
  local_19c = param_2;
  local_190 = param_4;
  local_18c = param_1;
  FUN_0023a33c("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/scan_matching/real_time_correlative_scan_matcher_2d.cc"
               ,0x2b2,"\'pose_estimate\' Must be non NULL",param_6);
  dVar35 = param_2[2];
  fVar33 = 1.0 - *(float *)(param_4 + 0x50);
  local_1b8 = (double)CONCAT44(local_1b8._4_4_,local_b4);
  sincosf((float)dVar35 * 0.5,local_184,&local_188);
  local_218 = local_184[0];
  local_230 = 0;
  local_220 = local_184[0] * 0.0;
  local_22c = 0;
  local_214 = local_188;
  local_228 = 0;
  fStack_21c = local_220;
  FUN_002196b0(local_cc,param_3,puVar21);
  FUN_0023b37c(local_b4,local_cc);
  FUN_0023b4dc(&local_c0,local_b4,&local_178);
  if (local_b4[0] != (void *)0x0) {
    operator_delete(local_b4[0]);
  }
  pdVar2 = local_19c;
  local_1a0 = &local_17a;
  local_198._0_4_ = &local_17c;
  fVar29 = (float)(*(double *)(local_190 + 0x10) * 3.0);
  if (-1 < (int)(in_fpscr & 0xfffffff | (uint)(fVar29 < local_178) << 0x1f |
                 (uint)(fVar29 == local_178) << 0x1e | (uint)(local_178 <= fVar29) << 0x1d)) {
    local_178 = fVar29;
  }
  uVar26 = in_fpscr & 0xfffffff | (uint)(local_178 < 8.4) << 0x1f | (uint)(local_178 == 8.4) << 0x1e
  ;
  uVar24 = uVar26 | (uint)NAN(local_178) << 0x1c;
  bVar1 = (byte)(uVar26 >> 0x18);
  if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(uVar24 >> 0x1c) & 1)) {
    local_178 = 8.4;
  }
  FUN_0023aa44(local_178,(int)((ulonglong)in_d0 >> 0x20),SUB84(*local_18c,0),&local_a8,local_190,
               local_19c);
  if ((uint)((int)local_a4 - (int)local_a8) >> 2 == 0) {
    uVar7 = *(undefined4 *)((int)pdVar2 + 4);
    uVar34 = SUB84((double)fVar33,0);
    *(undefined4 *)param_6 = *(undefined4 *)pdVar2;
    *(undefined4 *)((int)param_6 + 4) = uVar7;
    uVar7 = *(undefined4 *)((int)pdVar2 + 0xc);
    *(undefined4 *)(param_6 + 1) = *(undefined4 *)(pdVar2 + 1);
    *(undefined4 *)((int)param_6 + 0xc) = uVar7;
    uVar7 = *(undefined4 *)((int)pdVar2 + 0x14);
    *(undefined4 *)(param_6 + 2) = *(undefined4 *)(pdVar2 + 2);
    *(undefined4 *)((int)param_6 + 0x14) = uVar7;
    goto LAB_0023b794;
  }
  dVar31 = *local_19c;
  dVar37 = *(double *)(local_190 + 0x10);
  dVar30 = local_19c[1];
  if (param_5 == '\0') {
    dVar27 = floor(*local_18c / dVar37);
    uVar26 = (uint)(longlong)dVar27;
  }
  else {
    dVar27 = ceil(*local_18c / dVar37);
    uVar26 = (uint)(longlong)dVar27;
  }
  dVar38 = (local_160 - dVar30) / dVar37;
  dVar36 = (local_168 - dVar31) / dVar37;
  dVar30 = floor(dVar38);
  dVar31 = floor(dVar36);
  dVar27 = (double)VectorSignedToFloat((int)(short)(longlong)dVar30,(byte)(uVar24 >> 0x16) & 3);
  local_1c0 = (float)(int)(short)(((short)(longlong)dVar30 - (short)uVar26) + -1);
  dVar32 = (double)VectorSignedToFloat((int)(short)(longlong)dVar31,(byte)(uVar24 >> 0x16) & 3);
  local_1d0 = (double)CONCAT44(local_1d0._4_4_,
                               (int)(short)(((short)(longlong)dVar31 - (short)uVar26) + -1));
  local_1a8 = (uVar26 & 0xffff) * 2 + 1 & 0xffff;
  dVar30 = ((dVar38 - dVar27) + 0.5) * 65536.0 * dVar37;
  dVar31 = ((dVar36 - dVar32) + 0.5) * 65536.0 * dVar37;
  local_1d8 = (double)(CONCAT44(local_1d8._4_4_,(uint)(0.0 < dVar30) * (int)(longlong)dVar30) &
                      0xffffffff0000ffff);
  local_1e0 = (double)(CONCAT44(local_1e0._4_4_,(uint)(0.0 < dVar31) * (int)(longlong)dVar31) &
                      0xffffffff0000ffff);
  dVar30 = acos(1.0 - (dVar37 * dVar37) /
                      ((double)(local_178 * local_178) + (double)(local_178 * local_178)));
  dVar30 = dVar30 * 0.999;
  uVar26 = uVar24 & 0xfffffff | (uint)(dVar30 < 0.017453292519943295) << 0x1f |
           (uint)(dVar30 == 0.017453292519943295) << 0x1e |
           (uint)(0.017453292519943295 <= dVar30) << 0x1d;
  if ((int)uVar26 < 0) {
    dVar30 = floor(dVar30 * 134217728.0);
    iVar11 = (uint)(0.0 < dVar30) * (int)(longlong)dVar30;
    dVar30 = (double)VectorFloatToUnsignedFixed(CONCAT44(iVar11,iVar11),0x20,0x1b);
    local_1b0 = (double)CONCAT44(local_1b0._4_4_,iVar11);
  }
  else {
    dVar30 = 0.01745329052209854;
    local_1b0 = (double)CONCAT44(local_1b0._4_4_,0x23be8d);
  }
  dVar31 = floor(local_18c[1] / dVar30);
  DataMemoryBarrier(0x1b);
  dVar37 = (double)VectorSignedToFloat((int)(longlong)dVar31,(byte)(uVar26 >> 0x16) & 3);
  local_1c8 = (double)(CONCAT44(local_1c8._4_4_,(int)(longlong)dVar31 * 2 + 1) & 0xffffffff0000ffff)
  ;
  local_1e8 = (double)CONCAT44(local_1e8._4_4_,-(int)(longlong)(dVar37 * dVar30 * 134217728.0));
  if ((-1 < (int)((uint)DAT_004d6ae8 << 0x1f)) &&
     (iVar11 = __cxa_guard_acquire(&DAT_004d6ae8), iVar11 != 0)) {
    DAT_004d6b08 = param_7;
    __cxa_guard_release(&DAT_004d6ae8);
  }
  cVar9 = DAT_004d6b08;
  if (DAT_004d6b09 == '\0') {
    if (DAT_004d6b08 != '\0') {
      DAT_004d6b0c = malloc(0x40000);
      goto LAB_0023bdbc;
    }
    DataMemoryBarrier(0x1b);
    if (-1 < (int)((uint)DAT_004d6ae4 << 0x1f)) goto LAB_0023c5fa;
    iVar11 = DAT_004d6afc;
    goto LAB_0023baa8;
  }
  while ((param_7 != cVar9 &&
         (local_9c = FUN_0020f398(&param_7,&DAT_004d6b08,"soft_simulate == b_soft_sim"),
         local_9c != 0))) {
    FUN_002524ca(auStack_154,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/scan_matching/real_time_correlative_scan_matcher_2d.cc"
                 ,0x30c,&local_9c);
    poVar3 = (ostream *)FUN_0024ffcc(auStack_154);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar3,"soft_simulate should not changed.",0x21);
    FUN_002524ee(auStack_154);
LAB_0023c5fa:
    iVar11 = __cxa_guard_acquire();
    if (iVar11 == 0) {
      iVar11 = DAT_004d6afc;
    }
    else {
      iVar11 = open("/dev/arobot-lsacc2d",0x101002);
      DAT_004d6afc = iVar11;
      __cxa_guard_release(&DAT_004d6ae4);
    }
LAB_0023baa8:
    if (iVar11 < 0) {
      puVar16 = auStack_13c;
      FUN_0024f8a8(puVar16,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/scan_matching/real_time_correlative_scan_matcher_2d.cc"
                   ,600);
      poVar3 = (ostream *)FUN_0024ffcc(puVar16);
      std::__ostream_insert<char,std::char_traits<char>>(poVar3,"can\'t open dev: ",0x10);
      std::operator<<(poVar3,"/dev/arobot-lsacc2d");
LAB_0023c77c:
      FUN_0024ff84(puVar16);
      DAT_004d6b14 = -1;
LAB_0023c78c:
      uVar34 = SUB84((double)fVar33,0);
      goto LAB_0023b794;
    }
    DataMemoryBarrier(0x1b);
    if ((int)((uint)DAT_004d6ae0 << 0x1f) < 0) {
      iVar11 = DAT_004d6af0;
    }
    else {
      iVar11 = __cxa_guard_acquire();
      if (iVar11 == 0) {
        iVar11 = DAT_004d6af0;
      }
      else {
        iVar11 = open("/dev/mem",0x101002);
        DAT_004d6af0 = iVar11;
        __cxa_guard_release(&DAT_004d6ae0);
      }
    }
    if (iVar11 == -1) {
      puVar16 = auStack_134;
      FUN_0024f8a8(puVar16,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/scan_matching/real_time_correlative_scan_matcher_2d.cc"
                   ,0x25e);
      poVar3 = (ostream *)FUN_0024ffcc(puVar16);
      std::__ostream_insert<char,std::char_traits<char>>(poVar3,"Failed to open dev: ",0x14);
      std::operator<<(poVar3,"/dev/mem");
      goto LAB_0023c77c;
    }
    if (DAT_004d6af4 == (void *)0x0) {
      ioctl(DAT_004d6afc,0x80046c06,&DAT_004d6b00);
      ioctl(DAT_004d6afc,0x80046c07,&DAT_004d6b04);
      FUN_0024f8a8(auStack_12c,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/scan_matching/real_time_correlative_scan_matcher_2d.cc"
                   ,0x26a);
      poVar3 = (ostream *)FUN_0024ffcc(auStack_12c);
      std::__ostream_insert<char,std::char_traits<char>>(poVar3,"lsacc2d sram: ",0xe);
      poVar3 = std::ostream::_M_insert<unsigned_long>((ulong)poVar3);
      std::__ostream_insert<char,std::char_traits<char>>(poVar3,", ",2);
      std::ostream::_M_insert<unsigned_long>((ulong)poVar3);
      FUN_0024ff84(auStack_12c);
      DAT_004d6af4 = mmap((void *)0x0,DAT_004d6b04,3,1,DAT_004d6af0,DAT_004d6b00);
      if (DAT_004d6af4 == (void *)0xffffffff) {
        puVar16 = auStack_124;
        FUN_0024f8a8(puVar16,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/scan_matching/real_time_correlative_scan_matcher_2d.cc"
                     ,0x26f);
        poVar3 = (ostream *)FUN_0024ffcc(puVar16);
        std::operator<<(poVar3,"map failed");
        goto LAB_0023c77c;
      }
      FUN_0024f8a8(auStack_11c,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/scan_matching/real_time_correlative_scan_matcher_2d.cc"
                   ,0x273);
      poVar3 = (ostream *)FUN_0024ffcc(auStack_11c);
      std::__ostream_insert<char,std::char_traits<char>>(poVar3,"lsacc2d_virtual_input=",0x16);
      std::ostream::_M_insert<void_const*>(poVar3);
      FUN_0024ff84(auStack_11c);
    }
    DAT_004d6b0c = DAT_004d6af4;
    if (DAT_00471168 == 0) {
      iVar11 = ioctl(DAT_004d6afc,0x40086c03,&DAT_00471168);
      if (iVar11 == 0) {
        if (DAT_00471168 == 0) {
          puVar16 = auStack_10c;
          FUN_0024f8a8(puVar16,
                       "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/scan_matching/real_time_correlative_scan_matcher_2d.cc"
                       ,0x282);
          poVar3 = (ostream *)FUN_0024ffcc(puVar16);
          std::operator<<(poVar3,"get lsacc2d_output_mem failed.");
        }
        else {
          FUN_0024f8a8(auStack_104,
                       "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/scan_matching/real_time_correlative_scan_matcher_2d.cc"
                       ,0x286);
          poVar3 = (ostream *)FUN_0024ffcc(auStack_104);
          std::__ostream_insert<char,std::char_traits<char>>
                    (poVar3,"lsacc2d_output_mem.busAddress = ",0x20);
          std::ostream::_M_insert<void_const*>(poVar3);
          FUN_0024ff84(auStack_104);
          DAT_004d6af8 = mmap((void *)0x0,DAT_0047116c,3,1,DAT_004d6af0,DAT_00471168);
          if (DAT_004d6af8 != (void *)0xffffffff) {
            FUN_0024f8a8(auStack_f4,
                         "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/scan_matching/real_time_correlative_scan_matcher_2d.cc"
                         ,0x28f);
            poVar3 = (ostream *)FUN_0024ffcc(auStack_f4);
            std::__ostream_insert<char,std::char_traits<char>>
                      (poVar3,"lsacc2d_virtual_output=",0x17);
            std::ostream::_M_insert<void_const*>(poVar3);
            FUN_0024ff84(auStack_f4);
            goto LAB_0023bae8;
          }
          puVar16 = auStack_fc;
          FUN_0024f8a8(puVar16,
                       "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/scan_matching/real_time_correlative_scan_matcher_2d.cc"
                       ,0x28b);
          poVar3 = (ostream *)FUN_0024ffcc(puVar16);
          std::operator<<(poVar3,"get lsacc2d_virtual_output failed.");
        }
      }
      else {
        puVar16 = auStack_114;
        FUN_0024f8a8(puVar16,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/scan_matching/real_time_correlative_scan_matcher_2d.cc"
                     ,0x27d);
        poVar3 = (ostream *)FUN_0024ffcc(puVar16);
        std::operator<<(poVar3,"get output buffer failed.");
      }
      goto LAB_0023c77c;
    }
LAB_0023bae8:
    DAT_004d6b10 = DAT_004d6af8;
    DAT_004d6b14 = DAT_004d6afc;
    if (DAT_004d6afc < 0) goto LAB_0023c78c;
    cVar9 = DAT_004d6b08;
LAB_0023bdbc:
    DAT_004d6b09 = '\x01';
  }
  local_1ec = local_bc - (int)local_c0;
  pvVar17 = (void *)((int)DAT_004d6b0c + local_1ec);
  memcpy(DAT_004d6b0c,local_c0,local_1ec);
  local_86 = *(ushort *)local_198;
  __n = (void *)((uint)local_86 * 2);
  if (local_1a4 == 0) {
    if (local_a8 != local_a4) {
      puVar18 = local_a8;
      do {
        puVar19 = puVar18 + 1;
        memcpy(pvVar17,(void *)*puVar18,(size_t)__n);
        pvVar17 = (void *)((int)pvVar17 + (int)__n);
        puVar18 = puVar19;
      } while (local_a4 != puVar19);
      goto LAB_0023b9b8;
    }
  }
  else {
    local_1f8 = FUN_00201e94();
    if (*(ushort *)local_198 == 0) {
      local_1f0 = (void *)0x0;
    }
    else {
      uVar24 = (uint)*(ushort *)local_198 << 1;
      local_1f0 = operator_new(uVar24);
      memset(local_1f0,0,uVar24);
    }
    __src = local_1f0;
    iVar11 = *local_1a0 - 1;
    if (0 < iVar11) {
      iVar10 = 0;
      __dest = pvVar17;
      local_1fc = puVar21;
      local_1bc = __n;
      do {
        puVar13 = (ushort *)local_a8[iVar10];
        puVar8 = (ushort *)local_a8[iVar10 + 1];
        iVar10 = iVar10 + 1;
        uVar23 = *puVar13;
        uVar6 = *puVar8;
        if (uVar23 == 0) {
          uVar4 = 0x7fff;
          if (uVar6 != 0) {
            uVar23 = 0x7fff;
            goto LAB_0023c0e2;
          }
        }
        else {
          if (uVar6 == 0) {
            uVar6 = 0x7fff;
          }
LAB_0023c0e2:
          uVar4 = uVar6;
          if (uVar23 <= uVar6) {
            uVar4 = uVar23;
          }
        }
        uVar23 = *(ushort *)local_198;
        iVar11 = uVar23 - 1;
        if (0 < iVar11) {
          puVar22 = (ushort *)((int)__src + -2);
          puVar14 = puVar13 + 1;
          uVar6 = uVar4;
          do {
            puVar15 = puVar14 + 1;
            uVar20 = *puVar14;
            puVar8 = puVar8 + 1;
            uVar4 = *puVar8;
            if (uVar20 == 0) {
              if (uVar4 != 0) {
                uVar20 = 0x7fff;
                goto LAB_0023c110;
              }
              uVar4 = 0x7fff;
            }
            else {
              if (uVar4 == 0) {
                uVar4 = 0x7fff;
              }
LAB_0023c110:
              if (uVar20 <= uVar4) {
                uVar4 = uVar20;
              }
            }
            if (uVar4 < uVar6) {
              uVar6 = uVar4;
            }
            puVar22 = puVar22 + 1;
            *puVar22 = uVar6;
            puVar14 = puVar15;
            uVar6 = uVar4;
          } while (puVar13 + uVar23 != puVar15);
        }
        *(ushort *)((int)__src + iVar11 * 2) = uVar4;
        pvVar17 = (void *)((int)__dest + (int)local_1bc);
        memcpy(__dest,__src,(size_t)local_1bc);
        iVar11 = *local_1a0 - 1;
        __dest = pvVar17;
      } while (iVar10 < iVar11);
      __n = local_1bc;
      puVar21 = local_1fc;
    }
    memcpy(pvVar17,(void *)local_a8[iVar11],(size_t)__n);
    lVar43 = FUN_00201e94();
    FUN_0024f8a8(auStack_14c,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/scan_matching/real_time_correlative_scan_matcher_2d.cc"
                 ,0x335);
    poVar3 = (ostream *)FUN_0024ffcc(auStack_14c);
    std::__ostream_insert<char,std::char_traits<char>>(poVar3,"lsacc2d_swell cost=",0x13);
    __aeabi_uldivmod((int)(lVar43 - local_1f8),(int)((ulonglong)(lVar43 - local_1f8) >> 0x20),1000,0
                    );
    std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_00,poVar3));
    FUN_0024ff84(auStack_14c);
    if (local_1f0 != (void *)0x0) {
      operator_delete(local_1f0);
    }
LAB_0023b9b8:
    local_86 = *(ushort *)local_198;
  }
  uVar24 = local_1a8;
  local_6a = (undefined2)local_1e0;
  local_7c = local_1b0._0_4_;
  local_88 = *local_1a0;
  local_84 = local_1e8._0_4_;
  iVar10 = (int)local_1c8;
  local_78 = local_1c0._0_2_;
  local_90 = local_1ec;
  local_6c = (undefined2)local_1d8;
  local_80 = SUB82(local_1c8,0);
  local_76 = (ushort)local_1a8;
  local_72 = local_1d0._0_2_;
  local_98 = (ushort)(local_bc - (int)local_c0 >> 2);
  local_8c = DAT_00471168;
  local_94 = 0;
  local_9c = 0x7fff0000;
  local_74 = 1;
  local_6e = 1;
  local_70 = local_76;
  local_198 = FUN_00201e94();
  iVar11 = DAT_004d6b14;
  if (DAT_004d6b08 == '\0') {
    iVar10 = ioctl(DAT_004d6b14,0x6c05);
    if (iVar10 == 0) {
      iVar11 = ioctl(iVar11,0x40346c01,&local_9c);
      if (iVar11 == 0) {
        local_1bc = (void *)0x0;
        goto LAB_0023bbd2;
      }
      puVar16 = auStack_ec;
      FUN_0024f8a8(puVar16,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/scan_matching/real_time_correlative_scan_matcher_2d.cc"
                   ,0x2a3);
      poVar3 = (ostream *)FUN_0024ffcc(puVar16);
      std::__ostream_insert<char,std::char_traits<char>>(poVar3,"lsacc2d compute failed.",0x17);
      std::ostream::operator<<(poVar3,iVar11);
    }
    else {
      puVar16 = auStack_e4;
      FUN_0024f8a8(puVar16,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/scan_matching/real_time_correlative_scan_matcher_2d.cc"
                   ,0x29e);
      poVar3 = (ostream *)FUN_0024ffcc(puVar16);
      std::__ostream_insert<char,std::char_traits<char>>(poVar3,"lsacc2d reset fialed.",0x15);
      std::ostream::operator<<(poVar3,iVar10);
    }
    FUN_0024ff84(puVar16);
    local_1bc = (void *)0x0;
  }
  else {
    iVar10 = iVar10 * uVar24 * uVar24;
    if (iVar10 == 0) {
      local_1bc = (void *)0x0;
    }
    else {
      if (0x3fffffff < iVar10) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("vector::_M_default_append");
      }
      local_1bc = operator_new(iVar10 * 4);
      memset(local_1bc,0,iVar10 * 4);
    }
    DAT_004d6b10 = local_1bc;
    FUN_0023ae08(&local_9c,DAT_004d6b0c,local_1bc);
  }
LAB_0023bbd2:
  lVar43 = FUN_00201e94();
  FUN_0024f8a8(auStack_144,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/scan_matching/real_time_correlative_scan_matcher_2d.cc"
               ,0x362);
  poVar3 = (ostream *)FUN_0024ffcc(auStack_144);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,"th_delta=",9);
  poVar3 = std::ostream::_M_insert<unsigned_long>((ulong)poVar3);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,"(",1);
  poVar3 = std::ostream::_M_insert<double>(dVar30);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,")",1);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,",",1);
  poVar3 = std::ostream::_M_insert<unsigned_long>((ulong)poVar3);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,"*",1);
  poVar3 = std::ostream::_M_insert<unsigned_long>((ulong)poVar3);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,"*",1);
  poVar3 = std::ostream::_M_insert<unsigned_long>((ulong)poVar3);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,"*",1);
  poVar3 = std::ostream::_M_insert<unsigned_long>((ulong)poVar3);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,",lsacc2d_hard cost=",0x13);
  __aeabi_uldivmod((int)(lVar43 - local_198),(int)((ulonglong)(lVar43 - local_198) >> 0x20),1000,0);
  std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1,poVar3));
  FUN_0024ff84(auStack_144);
  local_198._0_4_ = (ushort *)&local_16c;
  local_1a0 = (ushort *)&local_174;
  FUN_002398c8(DAT_004d6b10,&local_9c,local_18c,local_190);
  pvVar17 = DAT_004d6b10;
  dVar30 = (double)VectorSignedToFloat(local_16c,(byte)(uVar26 >> 0x16) & 3);
  if ((1 < local_16c) && (local_16c < (int)(local_80 - 2))) {
    local_b4[0] = (void *)(local_16c + -2);
    local_1d8 = (double)CONCAT44(local_1d8._4_4_,local_b4[0]);
    iVar10 = (uint)local_70 * (uint)local_76;
    local_1c0 = (float)((uint)local_98 * 0x8000);
    iVar11 = local_170 + local_16c * iVar10 + local_174 * (uint)local_70;
    local_1c8 = (double)CONCAT44(local_1c8._4_4_,iVar11);
    iVar12 = iVar11 + iVar10 * -2;
    local_1d0 = (double)CONCAT44(local_1d0._4_4_,iVar12);
    uVar34 = local_1b8._0_4_;
    dVar37 = (double)VectorUnsignedToFloat
                               ((int)local_1c0 - *(int *)((int)DAT_004d6b10 + iVar12 * 4),
                                (byte)(uVar26 >> 0x16) & 3);
    local_1b0 = (double)CONCAT44(local_1b0._4_4_,iVar10 + iVar11);
    FUN_002397b0(&local_9c,local_18c,local_190,local_1a0);
    pdVar2 = local_18c;
    fVar33 = local_1c0;
    local_1b8 = (double)CONCAT44(local_1b8._4_4_,uVar34);
    local_b4[0] = (void *)(*(int *)(ushort *)local_198 + -1);
    fVar39 = (float)(dVar37 * dVar31);
    dVar30 = (double)VectorUnsignedToFloat
                               ((int)local_1c0 -
                                *(int *)((int)pvVar17 + (iVar10 + local_1d0._0_4_) * 4),
                                (byte)(uVar26 >> 0x16) & 3);
    local_1c0 = fVar39;
    FUN_002397b0(&local_9c,local_18c,local_190,local_1a0);
    dVar30 = dVar30 * dVar37 * dVar31;
    iVar11 = *(int *)((int)pvVar17 + (int)local_1c8 * 4);
    fVar42 = (float)dVar30;
    local_18c = pdVar2;
    FUN_002397b0(&local_9c,pdVar2,local_190,local_1a0);
    dVar37 = (double)VectorUnsignedToFloat((int)fVar33 - iVar11,(byte)(uVar26 >> 0x16) & 3);
    iVar11 = *(int *)((int)pvVar17 + local_1b0._0_4_ * 4);
    dVar37 = dVar37 * dVar30;
    local_b4[0] = (void *)(*(int *)(ushort *)local_198 + 1);
    fVar29 = (float)dVar37;
    FUN_002397b0(&local_9c,local_18c,local_190,local_1a0);
    puVar8 = (ushort *)local_198;
    dVar30 = (double)VectorUnsignedToFloat((int)fVar33 - iVar11,(byte)(uVar26 >> 0x16) & 3);
    dVar30 = dVar30 * dVar37;
    local_b4[0] = (void *)(*(int *)(ushort *)local_198 + 2);
    dVar37 = (double)VectorUnsignedToFloat
                               ((int)fVar33 -
                                *(int *)((int)pvVar17 + (iVar10 + local_1b0._0_4_) * 4),
                                (byte)(uVar26 >> 0x16) & 3);
    fVar33 = (float)dVar30;
    FUN_002397b0(&local_9c,local_18c,local_190,local_1a0);
    uVar26 = uVar26 & 0xfffffff;
    uVar24 = uVar26 | (uint)(fVar42 < fVar33) << 0x1f;
    uVar25 = uVar24 | (uint)(NAN(fVar42) || NAN(fVar33)) << 0x1c;
    local_18c = (double *)(float)(dVar37 * dVar30);
    if (fVar42 == fVar33 || (byte)(uVar24 >> 0x1f) != ((byte)(uVar25 >> 0x1c) & 1)) {
      local_1b0 = (double)fVar33;
      dVar32 = (double)fVar29;
      dVar41 = (double)fVar42;
      dVar36 = dVar32 * 3.0;
      dVar37 = local_1b0 * 3.0;
      local_1d0 = local_1b0 * 6.0;
      dVar38 = (double)(float)local_18c;
      dVar30 = (((dVar41 - dVar36) + dVar37) - dVar38) * 0.5;
      dVar27 = (double)VectorSignedToFloat(*(undefined4 *)(ushort *)local_198,
                                           (byte)(uVar25 >> 0x16) & 3);
      dVar40 = (dVar41 - (dVar32 + dVar32)) + local_1b0;
      local_1c8 = (((dVar41 + dVar41 + dVar36) - local_1d0) + dVar38) / 6.0;
      local_1b8 = dVar27;
      if (dVar30 == 0.0) {
        uVar26 = uVar26 | (uint)(dVar40 == 0.0) << 0x1e;
        if ((byte)(uVar26 >> 0x1e) == 0) {
          local_1c8 = -local_1c8 / -dVar40;
          dVar28 = -1.0;
          dVar30 = 0.0;
          dVar36 = dVar32 + ((((dVar41 * -2.0 - dVar36) + local_1d0) - dVar38) / 6.0 +
                            (dVar40 * 0.5 +
                            ((((dVar36 - dVar41) - dVar37) + dVar38) / 6.0) * local_1c8) * local_1c8
                            ) * local_1c8;
        }
        else {
          dVar30 = 0.0;
          dVar28 = -1.0;
          dVar36 = dVar32 + ((((dVar41 * -2.0 - dVar36) + local_1d0) - dVar38) / 6.0 +
                            (dVar40 * 0.5 +
                            ((((dVar36 - dVar41) - dVar37) + dVar38) / 6.0) * local_1c8) * local_1c8
                            ) * local_1c8;
        }
      }
      else {
        local_1c8 = dVar40 * dVar40 - dVar30 * 4.0 * local_1c8;
        uVar26 = uVar26 | (uint)(local_1c8 < 0.0) << 0x1f | (uint)(local_1c8 == 0.0) << 0x1e |
                 (uint)(0.0 <= local_1c8) << 0x1d;
        dVar28 = SQRT(local_1c8);
        if ((int)uVar26 < 0) {
          local_1e8 = dVar37;
          local_1d8 = dVar28;
          sqrt(local_1c8);
          dVar37 = local_1c8;
          local_1e0 = local_1d8;
          local_1c8 = (dVar40 + local_1d8) / (dVar30 + dVar30);
          local_1d8 = dVar30 + dVar30;
          sqrt(dVar37);
          dVar27 = (double)VectorSignedToFloat(*(undefined4 *)(ushort *)local_198,
                                               (byte)(uVar26 >> 0x16) & 3);
          dVar37 = local_1e8;
          dVar30 = local_1d8;
          dVar28 = local_1e0;
        }
        else {
          local_1c8 = (dVar40 + dVar28) / (dVar30 + dVar30);
          dVar30 = dVar30 + dVar30;
        }
        dVar30 = (dVar40 - dVar28) / dVar30;
        dVar28 = (((dVar36 - dVar41) - dVar37) + dVar38) / 6.0;
        dVar37 = (((dVar41 * -2.0 - dVar36) + local_1d0) - dVar38) / 6.0;
        dVar36 = dVar32 + (dVar37 + (dVar40 * 0.5 + local_1c8 * dVar28) * local_1c8) * local_1c8;
        dVar28 = dVar32 + (dVar37 + (dVar40 * 0.5 + dVar30 * dVar28) * dVar30) * dVar30;
      }
      uVar26 = uVar26 & 0xfffffff | (uint)(dVar36 < dVar28) << 0x1f |
               (uint)(dVar36 == dVar28) << 0x1e;
      uVar24 = uVar26 | (uint)(NAN(dVar36) || NAN(dVar28)) << 0x1c;
      bVar1 = (byte)(uVar26 >> 0x18);
      if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(uVar24 >> 0x1c) & 1)) {
        dVar30 = local_1c8;
      }
      dVar30 = local_1b8 + dVar30;
    }
    else {
      dVar36 = (double)fVar42;
      dVar41 = (double)fVar39;
      dVar38 = (double)fVar29;
      dVar40 = dVar36 * 3.0;
      dVar27 = dVar38 * 3.0;
      local_1b0 = (double)fVar33;
      dVar37 = dVar38 * 6.0;
      iVar11 = *(int *)puVar8;
      dVar30 = (((dVar41 - dVar40) + dVar27) - local_1b0) * 0.5;
      dVar32 = (((dVar41 + dVar41 + dVar40) - dVar37) + local_1b0) / 6.0;
      local_1b8 = (double)VectorSignedToFloat(iVar11 + -1,(byte)(uVar25 >> 0x16) & 3);
      dVar38 = (dVar41 - (dVar36 + dVar36)) + dVar38;
      if (dVar30 == 0.0) {
        uVar26 = uVar26 | (uint)(dVar38 == 0.0) << 0x1e;
        if ((byte)(uVar26 >> 0x1e) == 0) {
          dVar32 = -dVar32 / -dVar38;
          dVar30 = 0.0;
          dVar28 = -1.0;
          dVar36 = dVar36 + ((((dVar41 * -2.0 - dVar40) + dVar37) - local_1b0) / 6.0 +
                            (dVar38 * 0.5 +
                            ((((dVar40 - dVar41) - dVar27) + local_1b0) / 6.0) * dVar32) * dVar32) *
                            dVar32;
        }
        else {
          dVar30 = 0.0;
          dVar28 = -1.0;
          dVar36 = dVar36 + ((((dVar41 * -2.0 - dVar40) + dVar37) - local_1b0) / 6.0 +
                            (dVar38 * 0.5 +
                            ((((dVar40 - dVar41) - dVar27) + local_1b0) / 6.0) * dVar32) * dVar32) *
                            dVar32;
        }
      }
      else {
        dVar32 = dVar38 * dVar38 - dVar30 * 4.0 * dVar32;
        uVar26 = uVar26 | (uint)(dVar32 < 0.0) << 0x1f | (uint)(dVar32 == 0.0) << 0x1e |
                 (uint)(0.0 <= dVar32) << 0x1d;
        dVar28 = SQRT(dVar32);
        if ((int)uVar26 < 0) {
          local_1e0 = dVar37;
          local_1d8 = dVar27;
          local_1d0 = dVar28;
          local_1c8 = dVar32;
          sqrt(dVar32);
          dVar37 = local_1c8;
          local_1c8 = dVar30 + dVar30;
          dVar32 = (dVar38 + local_1d0) / local_1c8;
          sqrt(dVar37);
          iVar11 = *(int *)(ushort *)local_198;
          dVar37 = local_1e0;
          dVar27 = local_1d8;
          dVar28 = local_1d0;
          dVar30 = local_1c8;
        }
        else {
          dVar32 = (dVar38 + dVar28) / (dVar30 + dVar30);
          dVar30 = dVar30 + dVar30;
        }
        dVar30 = (dVar38 - dVar28) / dVar30;
        dVar27 = (((dVar40 - dVar41) - dVar27) + local_1b0) / 6.0;
        dVar37 = (((dVar41 * -2.0 - dVar40) + dVar37) - local_1b0) / 6.0;
        dVar28 = dVar36 + (dVar37 + (dVar38 * 0.5 + dVar30 * dVar27) * dVar30) * dVar30;
        dVar36 = dVar36 + (dVar37 + (dVar38 * 0.5 + dVar32 * dVar27) * dVar32) * dVar32;
      }
      uVar26 = uVar26 & 0xfffffff | (uint)(dVar36 < dVar28) << 0x1f |
               (uint)(dVar36 == dVar28) << 0x1e;
      uVar24 = uVar26 | (uint)(NAN(dVar36) || NAN(dVar28)) << 0x1c;
      bVar1 = (byte)(uVar26 >> 0x18);
      if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(uVar24 >> 0x1c) & 1)) {
        dVar30 = dVar32;
      }
      dVar30 = local_1b8 + dVar30;
      dVar27 = (double)VectorSignedToFloat(iVar11,(byte)(uVar24 >> 0x16) & 3);
    }
    dVar27 = dVar30 - dVar27;
    FUN_0024f8a8(auStack_d4,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/scan_matching/real_time_correlative_scan_matcher_2d.cc"
                 ,0x240);
    poVar3 = (ostream *)FUN_0024ffcc(auStack_d4);
    std::__ostream_insert<char,std::char_traits<char>>(poVar3,"thetaInter:",0xb);
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,*(int *)(ushort *)local_198);
    uVar26 = uVar24 & 0xfffffff | (uint)(dVar27 < 0.0) << 0x1f;
    uVar24 = uVar26 | (uint)NAN(dVar27) << 0x1c;
    if ((byte)(uVar26 >> 0x1f) == ((byte)(uVar24 >> 0x1c) & 1)) {
      iVar11 = 2;
      pcVar5 = ",+";
    }
    else {
      iVar11 = 1;
      pcVar5 = ",";
    }
    std::__ostream_insert<char,std::char_traits<char>>(poVar3,pcVar5,iVar11);
    std::ostream::_M_insert<double>(dVar27);
    dVar27 = ABS(dVar27);
    FUN_0024ff84(auStack_d4);
    uVar24 = uVar24 & 0xfffffff | (uint)(dVar27 < 1.0) << 0x1f | (uint)(dVar27 == 1.0) << 0x1e;
    uVar26 = uVar24 | (uint)NAN(dVar27) << 0x1c;
    bVar1 = (byte)(uVar24 >> 0x18);
    if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(uVar26 >> 0x1c) & 1)) {
      dVar30 = (double)VectorSignedToFloat(*(undefined4 *)(ushort *)local_198,
                                           (byte)(uVar26 >> 0x16) & 3);
      FUN_0024f8a8(auStack_dc,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/scan_matching/real_time_correlative_scan_matcher_2d.cc"
                   ,0x245);
      poVar3 = (ostream *)FUN_0024ffcc(auStack_dc);
      std::__ostream_insert<char,std::char_traits<char>>(poVar3,"thetaInter_delta: too big,",0x1a);
      poVar3 = std::ostream::_M_insert<double>((double)local_1c0);
      std::__ostream_insert<char,std::char_traits<char>>(poVar3,",",1);
      poVar3 = std::ostream::_M_insert<double>((double)fVar42);
      std::__ostream_insert<char,std::char_traits<char>>(poVar3,",",1);
      poVar3 = std::ostream::_M_insert<double>((double)fVar29);
      std::__ostream_insert<char,std::char_traits<char>>(poVar3,",",1);
      poVar3 = std::ostream::_M_insert<double>(local_1b0);
      std::__ostream_insert<char,std::char_traits<char>>(poVar3,",",1);
      std::ostream::_M_insert<double>((double)(float)local_18c);
      FUN_0024ff84(auStack_dc);
    }
    local_174 = *(int *)local_1a0;
  }
  dVar37 = (double)VectorUnsignedToFloat(local_7c,(byte)(uVar26 >> 0x16) & 3);
  dVar32 = (double)VectorSignedToFloat(local_84,(byte)(uVar26 >> 0x16) & 3);
  dVar27 = *(double *)(local_190 + 0x10);
  dVar36 = (double)VectorSignedToFloat((local_1a8 >> 1) - local_170,(byte)(uVar26 >> 0x16) & 3);
  dVar38 = (double)VectorSignedToFloat((local_1a8 >> 1) - local_174,(byte)(uVar26 >> 0x16) & 3);
  dVar36 = dVar36 * dVar27;
  dVar38 = dVar38 * dVar27;
  if (local_1a4 != 0) {
    dVar36 = dVar36 - dVar27 * 0.5;
    dVar38 = dVar38 - dVar27 * 0.5;
  }
  dVar35 = dVar35 - (dVar32 * 7.450580596923828e-09 + dVar37 * dVar30 * 7.450580596923828e-09);
  dVar30 = *local_19c;
  dVar37 = local_19c[1];
  param_6[2] = dVar35;
  *(double *)(puVar21 + 4) = dVar35;
  *param_6 = dVar36 + dVar30;
  param_6[1] = dVar38 + dVar37;
  if (local_1bc != (void *)0x0) {
    operator_delete(local_1bc);
  }
  uVar34 = SUB84(dVar31,0);
LAB_0023b794:
  if (local_a8 != (undefined4 *)0x0) {
    operator_delete(local_a8);
  }
  if (local_c0 != (void *)0x0) {
    operator_delete(local_c0);
  }
  if (local_cc[0] != (void *)0x0) {
    operator_delete(local_cc[0]);
  }
  return uVar34;
}

