// rea decompile_all
// name: FUN_00199c20
// address: 0x199c20
// body: available
// range: 0x199c20-0x199e9d inclusive
// range: 0x199ed0-0x19a439 inclusive
// range: 0x19a444-0x19a489 inclusive
// range: 0x19a4b8-0x19a669 inclusive
// range: 0x19a676-0x19a6a7 inclusive
// range: 0x19a6c0-0x19a80d inclusive
// range: 0x19a8ac-0x19a8b5 inclusive
// range: 0x19a916-0x19a921 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x199e7a to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x19a0ba to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x19a258 to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x19a394 to 0x19f88 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x19a3bc to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x19a468 to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00199dce) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint FUN_00199c20(int param_1,int param_2,uint param_3)

{
  undefined4 ***__n;
  undefined1 *puVar1;
  uint uVar2;
  ssize_t sVar3;
  undefined4 *puVar4;
  int *piVar5;
  ostream *poVar6;
  undefined4 uVar7;
  int extraout_r2;
  code *pcVar8;
  int iVar9;
  uint uVar10;
  uint ****ppppuVar11;
  code *pcVar12;
  undefined4 *__dest;
  uint ****ppppuVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  code **ppcVar17;
  undefined4 *****pppppuVar18;
  uint uVar19;
  undefined4 ****ppppuVar20;
  char cVar21;
  uint in_fpscr;
  uint uVar22;
  double dVar23;
  double dVar24;
  undefined8 uVar25;
  undefined4 ***local_204;
  undefined4 ****local_200;
  undefined4 ****local_1fc;
  timespec local_1f8;
  timespec local_1f0;
  undefined4 ****local_1e8;
  undefined4 ***local_1e4;
  undefined4 ***local_1e0 [4];
  uint ****local_1d0;
  undefined4 ****local_1cc;
  undefined4 ****local_1c8 [4];
  uint ****local_1b8;
  undefined4 ****local_1b4;
  undefined4 ****local_1b0 [4];
  uint ****local_1a0;
  undefined4 ****local_19c;
  undefined4 ****local_198 [4];
  fd_set fStack_188;
  timespec local_108;
  code *local_100 [4];
  uint local_f0;
  undefined1 *local_ec;
  uint local_e8;
  undefined4 local_e4;
  locale alStack_e0 [4];
  undefined4 local_dc;
  undefined1 *local_d8;
  undefined4 local_d4;
  undefined1 local_d0 [16];
  code *local_c0 [28];
  uint local_50;
  undefined1 local_4c;
  undefined1 local_4b;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  
  uVar15 = (uint)*(byte *)(param_1 + 0x20);
  if (uVar15 == 0) {
    puVar4 = (undefined4 *)__cxa_allocate_exception(0x1c);
    FUN_00196b94(puVar4,"Serial::write");
    iVar9 = 0xee4;
    iVar14 = 0x9fc;
    goto LAB_0019a38e;
  }
  iVar9 = *(int *)(param_1 + 0x34);
  iVar14 = *(int *)(param_1 + 0x30);
  clock_gettime(1,&local_1f8);
  dVar24 = (double)VectorUnsignedToFloat(iVar9 * param_3 + iVar14,(byte)(in_fpscr >> 0x16) & 3);
  dVar23 = (double)VectorSignedToFloat(local_1f8.tv_nsec,(byte)(in_fpscr >> 0x16) & 3);
  dVar23 = dVar23 + dVar24 * 1000000.0;
  uVar25 = __aeabi_d2lz(SUB84(dVar23,0),(int)((ulonglong)dVar23 >> 0x20));
  uVar7 = (undefined4)((ulonglong)uVar25 >> 0x20);
  iVar9 = (int)uVar25;
  dVar23 = (double)__aeabi_l2d();
  uVar19 = in_fpscr & 0xfffffff | (uint)(dVar23 < 1000000000.0) << 0x1f;
  uVar22 = uVar19 | (uint)NAN(dVar23) << 0x1c;
  if ((byte)(uVar19 >> 0x1f) == ((byte)(uVar22 >> 0x1c) & 1)) {
    __aeabi_ldivmod(iVar9,uVar7,1000000000,0);
    iVar9 = __aeabi_ldivmod(iVar9,uVar7,1000000000,0);
    local_1f8.tv_sec = local_1f8.tv_sec + iVar9;
    iVar9 = extraout_r2;
  }
  if (param_3 == 0) {
    return 0;
  }
  uVar19 = 0;
  local_1f8.tv_nsec = iVar9;
  do {
    while( true ) {
      clock_gettime(1,&local_108);
      uVar16 = (uVar15 ^ 1) & 1;
      dVar23 = (double)VectorSignedToFloat(local_1f8.tv_sec - local_108.tv_sec,
                                           (byte)(uVar22 >> 0x16) & 3);
      __aeabi_d2lz(SUB84(dVar23 * 1000.0,0),(int)((ulonglong)(dVar23 * 1000.0) >> 0x20));
      dVar24 = (double)__aeabi_l2d();
      dVar23 = (double)VectorSignedToFloat(local_1f8.tv_nsec - local_108.tv_nsec,
                                           (byte)(uVar22 >> 0x16) & 3);
      dVar24 = dVar24 + dVar23 / 1000000.0;
      uVar25 = __aeabi_d2lz(SUB84(dVar24,0),(int)((ulonglong)dVar24 >> 0x20));
      if ((int)(uint)((int)uVar25 == 0) <= (int)((ulonglong)uVar25 >> 0x20)) {
        uVar16 = 0;
      }
      cVar21 = '\x01';
      if (uVar16 != 0) {
        return uVar19;
      }
      dVar24 = (double)VectorUnsignedToFloat((int)uVar25,(byte)(uVar22 >> 0x16) & 3);
      local_1f0.tv_sec = (__time_t)(longlong)(dVar24 / 1000.0);
      dVar23 = (double)VectorSignedToFloat(local_1f0.tv_sec,(byte)(uVar22 >> 0x16) & 3);
      local_1f0.tv_nsec = (long)(longlong)((dVar24 - dVar23 * 1000.0) * 1000000.0);
      memset(&fStack_188,0,0x80);
      uVar2 = *(uint *)(param_1 + 0x1c);
      uVar15 = uVar2 & 0x1f;
      uVar10 = uVar2 + 0x1f & (int)uVar2 >> 0x20;
      if (cVar21 == '\0') {
        uVar10 = uVar2;
      }
      if (-1 < (int)-uVar2) {
        uVar15 = -(-uVar2 & 0x1f);
      }
      fStack_188.fds_bits[(int)uVar10 >> 5] =
           1 << (uVar15 & 0xff) | fStack_188.fds_bits[(int)uVar10 >> 5];
      iVar9 = pselect(uVar2 + 1,(fd_set *)0x0,&fStack_188,(fd_set *)0x0,&local_1f0,(__sigset_t *)0x0
                     );
      uVar15 = 0;
      if (-1 < iVar9) break;
      piVar5 = __errno_location();
      if (*piVar5 != 4) {
        puVar4 = (undefined4 *)__cxa_allocate_exception(0x3c);
        FUN_0001bd58(&local_108);
        FUN_00197b44(puVar4,&local_108,0x289,*piVar5);
        if ((code **)local_108.tv_sec != local_100) {
          operator_delete((void *)local_108.tv_sec);
        }
LAB_0019a38a:
        iVar9 = 0x13d8;
        iVar14 = 0xa90;
        goto LAB_0019a38e;
      }
      if (param_3 <= uVar19) {
        return uVar19;
      }
    }
    if (iVar9 == 0) {
      return uVar19;
    }
    uVar2 = *(uint *)(param_1 + 0x1c);
    uVar10 = uVar2 & 0x1f;
    if (-1 < (int)-uVar2) {
      uVar10 = -(-uVar2 & 0x1f);
    }
    if ((1 << (uVar10 & 0xff) & fStack_188.fds_bits[(int)(uVar2 + 0x1f & (int)uVar2 >> 0x20) >> 5])
        == 0) {
      puVar4 = (undefined4 *)__cxa_allocate_exception(0x3c);
      local_204 = (undefined4 ***)0x51;
      local_1e8 = local_1e0;
      local_1e8 = (undefined4 ****)
                  std::__cxx11::string::_M_create((uint *)&local_1e8,(uint)&local_204);
      __dest = puVar4 + 3;
      local_1e0[0] = local_204;
      memcpy(local_1e8,
             "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/serial/src/impl/unix.cc",
             0x51);
      ppppuVar20 = local_1e8;
      __n = local_204;
      local_1e4 = local_204;
      *(undefined1 *)((int)local_1e8 + (int)local_204) = 0;
      *puVar4 = &DAT_00462684;
      puVar4[1] = __dest;
      if (local_1e8 != (undefined4 ****)-(int)local_204 && local_1e8 == (undefined4 ****)0x0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_logic_error("basic_string::_M_construct null not valid");
      }
      local_108.tv_sec = (__time_t)local_204;
      if (local_204 < (undefined4 ***)0x10) {
        if (local_204 == (undefined4 ***)0x1) {
          *(undefined1 *)(puVar4 + 3) = *(undefined1 *)local_1e8;
        }
        else if (local_204 != (undefined4 ***)0x0) goto LAB_0019a3cc;
      }
      else {
        __dest = (undefined4 *)std::__cxx11::string::_M_create(puVar4 + 1,(uint)&local_108);
        puVar4[1] = __dest;
        puVar4[3] = local_108.tv_sec;
LAB_0019a3cc:
        memcpy(__dest,ppppuVar20,(size_t)__n);
        __dest = (undefined4 *)puVar4[1];
      }
      puVar4[2] = local_108.tv_sec;
      *(undefined1 *)((int)__dest + local_108.tv_sec) = 0;
      puVar4[7] = 0x2b2;
      puVar4[8] = puVar4 + 10;
      puVar4[9] = 0;
      *(undefined1 *)(puVar4 + 10) = 0;
      puVar4[0xe] = 0;
      std::ios_base::ios_base((ios_base *)local_c0);
      ppcVar17 = _pthread_mutexattr_destroy;
      local_4c = 0;
      local_50 = 0;
      local_c0[0] = pwrite;
      local_4b = 0;
      local_48 = 0;
      local_44 = 0;
      local_40 = 0;
      local_3c = 0;
      local_108.tv_sec = (__time_t)_pthread_mutexattr_destroy;
      *(undefined4 *)((int)(&fStack_188)[1].fds_bits + (int)_pthread_mutexattr_destroy[-3]) =
           ___throw_bad_alloc;
      local_108.tv_nsec = 0;
      std::ios::init((streambuf *)((int)&local_108.tv_sec + (int)ppcVar17[-3]));
      local_100[0] = __M_insert<long_long>;
      iVar9 = *(int *)(__M_insert<long_long> + -0xc);
      *(undefined4 *)((ostream *)local_100 + iVar9) = ___throw_bad_function_call;
      std::ios::init((streambuf *)((ostream *)local_100 + iVar9));
      *(undefined4 *)((int)(&fStack_188)[1].fds_bits + *(int *)(_clock + -0xc)) = _strncmp;
      local_108.tv_sec = (__time_t)sincosf;
      local_c0[0] = tcsetattr;
      local_100[0] = std::streambuf::underflow;
      local_100[2] = (code *)0x0;
      local_100[3] = (code *)0x0;
      local_100[1] = link;
      local_f0 = 0;
      local_ec = (undefined1 *)0x0;
      local_e8 = 0;
      local_e4 = 0;
      std::locale::locale(alStack_e0);
      local_dc = 0x18;
      local_d4 = 0;
      local_d0[0] = 0;
      local_100[1] = std::filebuf::xsgetn;
      local_d8 = local_d0;
      std::ios::init((streambuf *)local_c0);
      std::__ostream_insert<char,std::char_traits<char>>((ostream *)local_100,"IO Exception: ",0xe);
      std::__ostream_insert<char,std::char_traits<char>>
                ((ostream *)local_100,
                 "select reports ready to write, but our fd isn\'t in the list, this shouldn\'t happen!"
                 ,0x53);
      std::__ostream_insert<char,std::char_traits<char>>((ostream *)local_100,", file ",7);
      poVar6 = std::__ostream_insert<char,std::char_traits<char>>
                         ((ostream *)local_100,(char *)puVar4[1],puVar4[2]);
      std::__ostream_insert<char,std::char_traits<char>>(poVar6,", line ",7);
      poVar6 = (ostream *)std::ostream::operator<<(poVar6,puVar4[7]);
      std::__ostream_insert<char,std::char_traits<char>>(poVar6,".",1);
      puVar1 = local_ec;
      local_1cc = (undefined4 ****)0x0;
      local_1c8[0] = (undefined4 ****)((uint)local_1c8[0] & 0xffffff00);
      local_1d0 = (uint ****)local_1c8;
      if (local_e8 == 0) {
        std::__cxx11::string::_M_assign((string *)&local_1d0);
      }
      else {
        if (local_f0 < local_e8) {
          pppppuVar18 = &local_1a0;
          ppppuVar11 = (uint ****)local_198;
          local_1a0 = ppppuVar11;
          if (local_ec == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
            std::__throw_logic_error("basic_string::_M_construct null not valid");
          }
          ppppuVar20 = (undefined4 ****)(local_e8 - (int)local_ec);
          local_200 = ppppuVar20;
          if (ppppuVar20 < (undefined4 ****)0x10) {
            if (ppppuVar20 == (undefined4 ****)0x1) {
              local_198[0] = (undefined4 ****)CONCAT31(local_198[0]._1_3_,*local_ec);
            }
            else if (ppppuVar20 != (undefined4 ****)0x0) {
              goto LAB_0019a74e;
            }
          }
          else {
            local_1a0 = (uint ****)
                        std::__cxx11::string::_M_create((uint *)pppppuVar18,(uint)&local_200);
            local_198[0] = local_200;
LAB_0019a74e:
            memcpy(local_1a0,puVar1,(size_t)ppppuVar20);
          }
          ppppuVar20 = local_1c8[0];
          ppppuVar13 = local_1d0;
          *(undefined1 *)((int)local_1a0 + (int)local_200) = 0;
          local_19c = local_200;
          if (local_1a0 == ppppuVar11) {
            std::__cxx11::string::_M_assign((string *)&local_1d0);
            ppppuVar13 = local_1a0;
          }
          else {
            local_1cc = local_200;
            if ((undefined4 *****)local_1d0 != local_1c8) {
              local_1d0 = local_1a0;
              local_1c8[0] = local_198[0];
              if (ppppuVar13 != (uint ****)0x0) goto LAB_0019a2ae;
            }
            local_1c8[0] = local_198[0];
            local_1d0 = local_1a0;
            local_1a0 = ppppuVar11;
            ppppuVar13 = (uint ****)local_198;
            ppppuVar11 = (uint ****)local_198;
          }
        }
        else {
          pppppuVar18 = &local_1b8;
          ppppuVar11 = (uint ****)local_1b0;
          local_1b8 = ppppuVar11;
          if (local_f0 != 0 && local_ec == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
            std::__throw_logic_error("basic_string::_M_construct null not valid");
          }
          ppppuVar20 = (undefined4 ****)(local_f0 - (int)local_ec);
          local_1fc = ppppuVar20;
          if (ppppuVar20 < (undefined4 ****)0x10) {
            if (ppppuVar20 == (undefined4 ****)0x1) {
              local_1b0[0] = (undefined4 ****)CONCAT31(local_1b0[0]._1_3_,*local_ec);
            }
            else if (ppppuVar20 != (undefined4 ****)0x0) {
              goto LAB_0019a6da;
            }
          }
          else {
            local_1b8 = (uint ****)
                        std::__cxx11::string::_M_create((uint *)pppppuVar18,(uint)&local_1fc);
            local_1b0[0] = local_1fc;
LAB_0019a6da:
            memcpy(local_1b8,puVar1,(size_t)ppppuVar20);
          }
          ppppuVar20 = local_1c8[0];
          ppppuVar13 = local_1d0;
          local_1b4 = local_1fc;
          *(undefined1 *)((int)local_1b8 + (int)local_1fc) = 0;
          if (local_1b8 == ppppuVar11) {
            std::__cxx11::string::_M_assign((string *)&local_1d0);
            ppppuVar13 = local_1b8;
          }
          else {
            local_1cc = local_1fc;
            if ((undefined4 *****)local_1d0 != local_1c8) {
              local_1d0 = local_1b8;
              local_1c8[0] = local_1b0[0];
              if (ppppuVar13 != (uint ****)0x0) {
LAB_0019a2ae:
                *pppppuVar18 = ppppuVar13;
                pppppuVar18[2] = ppppuVar20;
                goto LAB_0019a2b2;
              }
            }
            local_1c8[0] = local_1b0[0];
            local_1d0 = local_1b8;
            local_1b8 = ppppuVar11;
            ppppuVar13 = (uint ****)local_1b0;
            ppppuVar11 = ppppuVar13;
          }
        }
LAB_0019a2b2:
        pppppuVar18[1] = (undefined4 ****)0x0;
        *(undefined1 *)ppppuVar13 = 0;
        if (*pppppuVar18 != ppppuVar11) {
          operator_delete(*pppppuVar18);
        }
      }
      ppppuVar11 = (uint ****)puVar4[8];
      if ((undefined4 *****)local_1d0 == local_1c8) {
        std::__cxx11::string::_M_assign((string *)(puVar4 + 8));
      }
      else {
        if ((uint ****)(puVar4 + 10) == ppppuVar11) {
          puVar4[8] = local_1d0;
          puVar4[9] = local_1cc;
          puVar4[10] = local_1c8[0];
        }
        else {
          puVar4[8] = local_1d0;
          puVar4[9] = local_1cc;
          ppppuVar20 = (undefined4 ****)puVar4[10];
          puVar4[10] = local_1c8[0];
          if (ppppuVar11 != (uint ****)0x0) {
            local_1d0 = ppppuVar11;
            local_1c8[0] = ppppuVar20;
            goto LAB_0019a2ea;
          }
        }
        local_1d0 = (uint ****)local_1c8;
      }
LAB_0019a2ea:
      local_1cc = (undefined4 ****)0x0;
      *(undefined1 *)local_1d0 = 0;
      if ((undefined4 *****)local_1d0 != local_1c8) {
        operator_delete(local_1d0);
      }
      local_100[1] = std::filebuf::xsgetn;
      local_108.tv_sec = (__time_t)sincosf;
      local_c0[0] = tcsetattr;
      local_100[0] = std::streambuf::underflow;
      if (local_d8 != local_d0) {
        operator_delete(local_d8);
      }
      local_100[1] = link;
      std::locale::~locale(alStack_e0);
      ppcVar17 = _pthread_mutexattr_destroy;
      pcVar8 = __M_insert<long_long>;
      iVar9 = *(int *)(__M_insert<long_long> + -0xc);
      *(undefined4 *)((int)(&fStack_188)[1].fds_bits + *(int *)(_clock + -0xc)) = _strncmp;
      uVar7 = ___throw_bad_alloc;
      pcVar12 = ppcVar17[-3];
      local_100[0] = pcVar8;
      *(undefined4 *)((int)local_100 + iVar9) = ___throw_bad_function_call;
      local_108.tv_sec = (__time_t)ppcVar17;
      *(undefined4 *)((int)(&fStack_188)[1].fds_bits + (int)pcVar12) = uVar7;
      local_108.tv_nsec = 0;
      local_c0[0] = pwrite;
      std::ios_base::~ios_base((ios_base *)local_c0);
      if (local_1e8 != local_1e0) {
        operator_delete(local_1e8);
      }
      goto LAB_0019a38a;
    }
    sVar3 = write(uVar2,(void *)(param_2 + uVar19),param_3 - uVar19);
    if (sVar3 < 1) {
      puVar4 = (undefined4 *)__cxa_allocate_exception(0x1c);
      FUN_00197080(puVar4,
                   "device reports readiness to write but returned no data (device disconnected?)");
      iVar9 = 0x1494;
      iVar14 = 0xf80;
      goto LAB_0019a38e;
    }
    uVar19 = uVar19 + sVar3;
    if (param_3 == uVar19) {
      return uVar19;
    }
  } while (uVar19 <= param_3);
  puVar4 = (undefined4 *)__cxa_allocate_exception(0x1c);
  *puVar4 = &DAT_00462670;
  puVar4[2] = 0;
  puVar4[1] = puVar4 + 3;
  *(undefined1 *)(puVar4 + 3) = 0;
  std::ios_base::ios_base((ios_base *)local_c0);
  ppcVar17 = _pthread_mutexattr_destroy;
  local_4c = 0;
  local_c0[0] = pwrite;
  local_4b = 0;
  local_108.tv_sec = (__time_t)_pthread_mutexattr_destroy;
  local_50 = uVar16;
  local_48 = uVar16;
  local_44 = uVar16;
  local_40 = uVar16;
  local_3c = uVar16;
  *(undefined4 *)((int)(&fStack_188)[1].fds_bits + (int)_pthread_mutexattr_destroy[-3]) =
       ___throw_bad_alloc;
  local_108.tv_nsec = uVar16;
  std::ios::init((streambuf *)((int)&local_108.tv_sec + (int)ppcVar17[-3]));
  local_100[0] = __M_insert<long_long>;
  iVar9 = *(int *)(__M_insert<long_long> + -0xc);
  *(undefined4 *)((ostream *)local_100 + iVar9) = ___throw_bad_function_call;
  std::ios::init((streambuf *)((ostream *)local_100 + iVar9));
  *(undefined4 *)((int)(&fStack_188)[1].fds_bits + *(int *)(_clock + -0xc)) = _strncmp;
  local_108.tv_sec = (__time_t)sincosf;
  local_c0[0] = tcsetattr;
  local_100[0] = std::streambuf::underflow;
  local_100[2] = (code *)0x0;
  local_100[3] = (code *)0x0;
  local_100[1] = link;
  local_f0 = 0;
  local_ec = (undefined1 *)0x0;
  local_e8 = 0;
  local_e4 = 0;
  std::locale::locale(alStack_e0);
  local_dc = 0x18;
  local_d4 = 0;
  local_d0[0] = 0;
  local_100[1] = std::filebuf::xsgetn;
  local_d8 = local_d0;
  std::ios::init((streambuf *)local_c0);
  std::__ostream_insert<char,std::char_traits<char>>((ostream *)local_100,"SerialException ",0x10);
  std::__ostream_insert<char,std::char_traits<char>>
            ((ostream *)local_100,
             "write over wrote, too many bytes where written, this shouldn\'t happen, might be a logical error!"
             ,0x60);
  std::__ostream_insert<char,std::char_traits<char>>((ostream *)local_100," failed.",8);
  puVar1 = local_ec;
  local_1cc = (undefined4 ****)0x0;
  local_1c8[0] = (undefined4 ****)((uint)local_1c8[0] & 0xffffff00);
  local_1d0 = (uint ****)local_1c8;
  if (local_e8 == 0) {
    std::__cxx11::string::_M_assign((string *)&local_1d0);
  }
  else {
    if (local_f0 < local_e8) {
      pppppuVar18 = &local_1a0;
      ppppuVar11 = (uint ****)local_198;
      local_1a0 = ppppuVar11;
      if (local_ec == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_logic_error("basic_string::_M_construct null not valid");
      }
      ppppuVar20 = (undefined4 ****)(local_e8 - (int)local_ec);
      local_1fc = ppppuVar20;
      if (ppppuVar20 < (undefined4 ****)0x10) {
        if (ppppuVar20 == (undefined4 ****)0x1) {
          local_198[0] = (undefined4 ****)CONCAT31(local_198[0]._1_3_,*local_ec);
        }
        else if (ppppuVar20 != (undefined4 ****)0x0) {
          goto LAB_0019a7da;
        }
      }
      else {
        local_1a0 = (uint ****)std::__cxx11::string::_M_create((uint *)pppppuVar18,(uint)&local_1fc)
        ;
        local_198[0] = local_1fc;
LAB_0019a7da:
        memcpy(local_1a0,puVar1,(size_t)ppppuVar20);
      }
      ppppuVar20 = local_1c8[0];
      ppppuVar13 = local_1d0;
      *(undefined1 *)((int)local_1a0 + (int)local_1fc) = 0;
      local_19c = local_1fc;
      if (local_1a0 == ppppuVar11) {
        std::__cxx11::string::_M_assign((string *)&local_1d0);
        ppppuVar13 = local_1a0;
      }
      else {
        local_1cc = local_1fc;
        if ((undefined4 *****)local_1d0 != local_1c8) {
          local_1d0 = local_1a0;
          local_1c8[0] = local_198[0];
          if (ppppuVar13 != (uint ****)0x0) goto LAB_0019a520;
        }
        local_1c8[0] = local_198[0];
        local_1d0 = local_1a0;
        local_1a0 = ppppuVar11;
        ppppuVar13 = (uint ****)local_198;
        ppppuVar11 = (uint ****)local_198;
      }
    }
    else {
      pppppuVar18 = &local_1b8;
      ppppuVar11 = (uint ****)local_1b0;
      local_1b8 = ppppuVar11;
      if (local_f0 != 0 && local_ec == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_logic_error("basic_string::_M_construct null not valid");
      }
      ppppuVar20 = (undefined4 ****)(local_f0 - (int)local_ec);
      local_1e8 = ppppuVar20;
      if (ppppuVar20 < (undefined4 ****)0x10) {
        if (ppppuVar20 == (undefined4 ****)0x1) {
          local_1b0[0] = (undefined4 ****)CONCAT31(local_1b0[0]._1_3_,*local_ec);
        }
        else if (ppppuVar20 != (undefined4 ****)0x0) {
          goto LAB_0019a63e;
        }
      }
      else {
        local_1b8 = (uint ****)std::__cxx11::string::_M_create((uint *)pppppuVar18,(uint)&local_1e8)
        ;
        local_1b0[0] = local_1e8;
LAB_0019a63e:
        memcpy(local_1b8,puVar1,(size_t)ppppuVar20);
      }
      ppppuVar20 = local_1c8[0];
      ppppuVar13 = local_1d0;
      local_1b4 = local_1e8;
      *(undefined1 *)((int)local_1b8 + (int)local_1e8) = 0;
      if (local_1b8 == ppppuVar11) {
        std::__cxx11::string::_M_assign((string *)&local_1d0);
        ppppuVar13 = local_1b8;
      }
      else {
        local_1cc = local_1e8;
        if ((undefined4 *****)local_1d0 != local_1c8) {
          local_1d0 = local_1b8;
          local_1c8[0] = local_1b0[0];
          if (ppppuVar13 != (uint ****)0x0) {
LAB_0019a520:
            *pppppuVar18 = ppppuVar13;
            pppppuVar18[2] = ppppuVar20;
            goto LAB_0019a524;
          }
        }
        local_1c8[0] = local_1b0[0];
        local_1d0 = local_1b8;
        local_1b8 = ppppuVar11;
        ppppuVar13 = (uint ****)local_1b0;
        ppppuVar11 = ppppuVar13;
      }
    }
LAB_0019a524:
    pppppuVar18[1] = (undefined4 ****)0x0;
    *(undefined1 *)ppppuVar13 = 0;
    if (*pppppuVar18 != ppppuVar11) {
      operator_delete(*pppppuVar18);
    }
  }
  ppppuVar11 = (uint ****)puVar4[1];
  if ((undefined4 *****)local_1d0 == local_1c8) {
    std::__cxx11::string::_M_assign((string *)(puVar4 + 1));
  }
  else {
    if ((uint ****)(puVar4 + 3) == ppppuVar11) {
      puVar4[1] = local_1d0;
      puVar4[2] = local_1cc;
      puVar4[3] = local_1c8[0];
    }
    else {
      puVar4[1] = local_1d0;
      puVar4[2] = local_1cc;
      ppppuVar20 = (undefined4 ****)puVar4[3];
      puVar4[3] = local_1c8[0];
      if (ppppuVar11 != (uint ****)0x0) {
        local_1d0 = ppppuVar11;
        local_1c8[0] = ppppuVar20;
        goto LAB_0019a560;
      }
    }
    local_1d0 = (uint ****)local_1c8;
  }
LAB_0019a560:
  local_1cc = (undefined4 ****)0x0;
  *(undefined1 *)local_1d0 = 0;
  if ((undefined4 *****)local_1d0 != local_1c8) {
    operator_delete(local_1d0);
  }
  local_100[1] = std::filebuf::xsgetn;
  local_108.tv_sec = (__time_t)sincosf;
  local_c0[0] = tcsetattr;
  local_100[0] = std::streambuf::underflow;
  if (local_d8 != local_d0) {
    operator_delete(local_d8);
  }
  local_100[1] = link;
  std::locale::~locale(alStack_e0);
  ppcVar17 = _pthread_mutexattr_destroy;
  pcVar8 = __M_insert<long_long>;
  iVar9 = *(int *)(__M_insert<long_long> + -0xc);
  *(undefined4 *)((int)(&fStack_188)[1].fds_bits + *(int *)(_clock + -0xc)) = _strncmp;
  uVar7 = ___throw_bad_alloc;
  pcVar12 = ppcVar17[-3];
  local_100[0] = pcVar8;
  *(undefined4 *)((int)local_100 + iVar9) = ___throw_bad_function_call;
  local_108.tv_sec = (__time_t)ppcVar17;
  *(undefined4 *)((int)(&fStack_188)[1].fds_bits + (int)pcVar12) = uVar7;
  local_108.tv_nsec = 0;
  local_c0[0] = pwrite;
  std::ios_base::~ios_base((ios_base *)local_c0);
  iVar9 = 0x1494;
  iVar14 = 0xf80;
LAB_0019a38e:
                    /* WARNING: Subroutine does not return */
  __cxa_throw(puVar4,*(undefined4 *)((int)&__DT_PLTGOT + iVar14),
              *(undefined4 *)((int)&__DT_PLTGOT + iVar9));
}

