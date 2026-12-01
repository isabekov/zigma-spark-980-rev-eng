/* REVIEW(float-cast): pcode has 8 int->float and 3 float->int reinterpret casts; rewrote 8 and 0 */

/* WARNING: Removing unreachable block (ram,0x00199dce) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint FUN_00199c20(int param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 ***__n;
  undefined1 *puVar2;
  uint uVar3;
  ssize_t sVar4;
  undefined4 *puVar5;
  int *piVar6;
  ostream *poVar7;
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
  longlong lVar25;
  ulonglong uVar26;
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
    puVar5 = (undefined4 *)((undefined4 *)__cxa_allocate_exception(0x1c));
    FUN_00196b94((undefined4 *)(puVar5),(char *)("Serial::write"));
    iVar9 = 0xee4;
    iVar14 = 0x9fc;
    goto LAB_0019a38e;
  }
  iVar9 = *(int *)(param_1 + 0x34);
  iVar14 = *(int *)(param_1 + 0x30);
  clock_gettime(1,&local_1f8);
  dVar24 = BITCAST(double, VCVT_U32_TO_F64(iVar9 * param_3 + iVar14,(byte)(in_fpscr >> 0x16) & 3));
  dVar23 = BITCAST(double, VCVT_S32_TO_F64(local_1f8.tv_nsec,(byte)(in_fpscr >> 0x16) & 3));
  lVar25 = __aeabi_d2lz((ulonglong)(dVar23 + dVar24 * 1000000.0));
  iVar9 = (int)lVar25;
  uVar26 = __aeabi_l2d(lVar25);
  dVar23 = BITCAST(double, ((uVar26 & 0xffffffff00000000) + (uVar26 & 0xffffffff)));
  uVar19 = in_fpscr & 0xfffffff | (uint)(dVar23 < 1000000000.0) << 0x1f;
  uVar22 = uVar19 | (uint)NAN(dVar23) << 0x1c;
  if ((byte)(uVar19 >> 0x1f) == ((byte)(uVar22 >> 0x1c) & 1)) {
    __aeabi_ldivmod(lVar25,1000000000);
    lVar25 = __aeabi_ldivmod(lVar25,1000000000);
    local_1f8.tv_sec = local_1f8.tv_sec + (int)lVar25;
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
      dVar23 = BITCAST(double, VCVT_S32_TO_F64(local_1f8.tv_sec - local_108.tv_sec,
                                           (byte)(uVar22 >> 0x16) & 3));
      lVar25 = __aeabi_d2lz((ulonglong)(dVar23 * 1000.0));
      uVar26 = __aeabi_l2d(lVar25);
      dVar23 = BITCAST(double, VCVT_S32_TO_F64(local_1f8.tv_nsec - local_108.tv_nsec,
                                           (byte)(uVar22 >> 0x16) & 3));
      lVar25 = __aeabi_d2lz((ulonglong)
                            (BITCAST(double, ((uVar26 & 0xffffffff00000000) + (uVar26 & 0xffffffff))) +
                            dVar23 / 1000000.0));
      if ((int)(uint)((int)lVar25 == 0) <= (int)((ulonglong)lVar25 >> 0x20)) {
        uVar16 = 0;
      }
      cVar21 = '\x01';
      if (uVar16 != 0) {
        return uVar19;
      }
      dVar24 = BITCAST(double, VCVT_U32_TO_F64((int)lVar25,(byte)(uVar22 >> 0x16) & 3));
      local_1f0.tv_sec = (__time_t)(longlong)(dVar24 / 1000.0);
      dVar23 = BITCAST(double, VCVT_S32_TO_F64(local_1f0.tv_sec,(byte)(uVar22 >> 0x16) & 3));
      local_1f0.tv_nsec = (long)(longlong)((dVar24 - dVar23 * 1000.0) * 1000000.0);
      memset(&fStack_188,0,0x80);
      uVar3 = *(uint *)(param_1 + 0x1c);
      uVar15 = uVar3 & 0x1f;
      uVar10 = uVar3 + 0x1f & (int)uVar3 >> 0x20;
      if (cVar21 == '\0') {
        uVar10 = uVar3;
      }
      if (-1 < (int)-uVar3) {
        uVar15 = -(-uVar3 & 0x1f);
      }
      fStack_188.fds_bits[(int)uVar10 >> 5] =
           1 << (uVar15 & 0xff) | fStack_188.fds_bits[(int)uVar10 >> 5];
      iVar9 = pselect(uVar3 + 1,(fd_set *)0x0,&fStack_188,(fd_set *)0x0,&local_1f0,(__sigset_t *)0x0
                     );
      uVar15 = 0;
      if (-1 < iVar9) break;
      piVar6 = (int *)(__errno_location());
      if (*piVar6 != 4) {
        puVar5 = (undefined4 *)((undefined4 *)__cxa_allocate_exception(0x3c));
        FUN_0001bd58((uint *)((uint *)&local_108));
        FUN_00197b44((undefined4 *)(puVar5),(undefined4 *)(&local_108.tv_sec),(undefined4)(0x289),(int)(*piVar6));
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
    uVar3 = *(uint *)(param_1 + 0x1c);
    uVar10 = uVar3 & 0x1f;
    if (-1 < (int)-uVar3) {
      uVar10 = -(-uVar3 & 0x1f);
    }
    if ((1 << (uVar10 & 0xff) & fStack_188.fds_bits[(int)(uVar3 + 0x1f & (int)uVar3 >> 0x20) >> 5])
        == 0) {
      puVar5 = (undefined4 *)((undefined4 *)__cxa_allocate_exception(0x3c));
      local_204 = (undefined4 ***)((undefined4 ***)0x51);
      local_1e8 = (undefined4 ****)(local_1e0);
      local_1e8 = (undefined4 ****)((undefined4 ****)
                  std____cxx11__string___M_create((uint *)&local_1e8,(uint)&local_204));
      __dest = (undefined4 *)(puVar5 + 3);
      local_1e0[0] = (undefined4 ***)(local_204);
      memcpy(local_1e8,
             "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/serial/src/impl/unix.cc",
             0x51);
      ppppuVar20 = (undefined4 ****)(local_1e8);
      __n = (undefined4 ***)(local_204);
      local_1e4 = (undefined4 ***)(local_204);
      *(undefined1 *)((int)local_1e8 + (int)local_204) = 0;
      *puVar5 = &DAT_00462684;
      puVar5[1] = __dest;
      if (local_1e8 != (undefined4 ****)-(int)local_204 && local_1e8 == (undefined4 ****)0x0) {
                    /* WARNING: Subroutine does not return */
        std____throw_logic_error("basic_string::_M_construct null not valid");
      }
      local_108.tv_sec = (__time_t)local_204;
      if (local_204 < (undefined4 ***)0x10) {
        if (local_204 == (undefined4 ***)0x1) {
          *(undefined1 *)(puVar5 + 3) = *(undefined1 *)local_1e8;
        }
        else if (local_204 != (undefined4 ***)0x0) goto LAB_0019a3cc;
      }
      else {
        __dest = (undefined4 *)((undefined4 *)std____cxx11__string___M_create(puVar5 + 1,(uint)&local_108));
        puVar5[1] = __dest;
        puVar5[3] = local_108.tv_sec;
LAB_0019a3cc:
        memcpy(__dest,ppppuVar20,(size_t)__n);
        __dest = (undefined4 *)((undefined4 *)puVar5[1]);
      }
      puVar5[2] = local_108.tv_sec;
      *(undefined1 *)((int)__dest + local_108.tv_sec) = 0;
      puVar5[7] = 0x2b2;
      puVar5[8] = puVar5 + 10;
      puVar5[9] = 0;
      *(undefined1 *)(puVar5 + 10) = 0;
      puVar5[0xe] = 0;
      std__ios_base__ios_base((ios_base *)local_c0);
      ppcVar17 = (undefined1 **)((*(undefined1 ***)&pthread_mutexattr_destroy));
      local_4c = 0;
      local_50 = 0;
      local_c0[0] = (undefined1 *)(pwrite);
      local_4b = 0;
      local_48 = 0;
      local_44 = 0;
      local_40 = 0;
      local_3c = 0;
      local_108.tv_sec = (__time_t)(*(undefined1 ***)&pthread_mutexattr_destroy);
      *(undefined4 *)((int)(&fStack_188)[1].fds_bits + (int)(*(undefined1 ***)&pthread_mutexattr_destroy)[-3]) =
           __throw_bad_alloc;
      local_108.tv_nsec = 0;
      std__ios__init((streambuf *)((int)&local_108.tv_sec + (int)ppcVar17[-3]));
      local_100[0] = (undefined1 *)((*(undefined1 **)&_M_insert_long_long));
      iVar9 = *(int *)((*(undefined1 **)&_M_insert_long_long) + -0xc);
      *(undefined4 *)((ostream *)local_100 + iVar9) = __throw_bad_function_call;
      std__ios__init((streambuf *)((ostream *)local_100 + iVar9));
      *(undefined4 *)((int)(&fStack_188)[1].fds_bits + *(int *)(clock + -0xc)) = strncmp;
      local_108.tv_sec = (__time_t)sincosf;
      local_c0[0] = (undefined1 *)(tcsetattr);
      local_100[0] = (undefined1 *)(std__streambuf__underflow);
      local_100[2] = (undefined1 *)((code *)0x0);
      local_100[3] = (undefined1 *)((code *)0x0);
      local_100[1] = (undefined1 *)(link);
      local_f0 = 0;
      local_ec = (undefined1 *)((undefined1 *)0x0);
      local_e8 = 0;
      local_e4 = 0;
      std__locale__locale(alStack_e0);
      local_dc = 0x18;
      local_d4 = 0;
      local_d0[0] = 0;
      local_100[1] = (undefined1 *)(std__filebuf__xsgetn);
      local_d8 = (undefined1 *)(local_d0);
      std__ios__init((streambuf *)local_c0);
      std____ostream_insert_char_std__char_traits_char((ostream *)local_100,"IO Exception: ",0xe);
      std____ostream_insert_char_std__char_traits_char
                ((ostream *)local_100,
                 "select reports ready to write, but our fd isn\'t in the list, this shouldn\'t happen!"
                 ,0x53);
      std____ostream_insert_char_std__char_traits_char((ostream *)local_100,", file ",7);
      poVar7 = (ostream *)(std____ostream_insert_char_std__char_traits_char
                         ((ostream *)local_100,(char *)puVar5[1],puVar5[2]));
      std____ostream_insert_char_std__char_traits_char(poVar7,", line ",7);
      poVar7 = (ostream *)((ostream *)std__ostream__operator(poVar7,puVar5[7]));
      std____ostream_insert_char_std__char_traits_char(poVar7,".",1);
      puVar2 = (undefined1 *)(local_ec);
      local_1cc = (undefined4 ****)((undefined4 ****)0x0);
      local_1c8[0] = (undefined4 ****)((undefined4 ****)((uint)local_1c8[0] & 0xffffff00));
      local_1d0 = (uint ****)((uint ****)local_1c8);
      if (local_e8 == 0) {
        std____cxx11__string___M_assign((string *)&local_1d0);
      }
      else {
        if (local_f0 < local_e8) {
          pppppuVar18 = (undefined4 *****)(&local_1a0);
          ppppuVar11 = (uint ****)((uint ****)local_198);
          local_1a0 = (uint ****)(ppppuVar11);
          if (local_ec == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
            std____throw_logic_error("basic_string::_M_construct null not valid");
          }
          ppppuVar20 = (undefined4 ****)((undefined4 ****)(local_e8 - (int)local_ec));
          local_200 = (undefined4 ****)(ppppuVar20);
          if (ppppuVar20 < (undefined4 ****)0x10) {
            if (ppppuVar20 == (undefined4 ****)0x1) {
              local_198[0] = (undefined4 ****)((undefined4 ****)CONCAT31(local_198[0]._1_3_,*local_ec));
            }
            else if (ppppuVar20 != (undefined4 ****)0x0) {
              goto LAB_0019a74e;
            }
          }
          else {
            local_1a0 = (uint ****)((uint ****)
                        std____cxx11__string___M_create((uint *)pppppuVar18,(uint)&local_200));
            local_198[0] = (undefined4 ****)(local_200);
LAB_0019a74e:
            memcpy(local_1a0,puVar2,(size_t)ppppuVar20);
          }
          ppppuVar20 = (undefined4 ****)(local_1c8[0]);
          ppppuVar13 = (uint ****)(local_1d0);
          *(undefined1 *)((int)local_1a0 + (int)local_200) = 0;
          local_19c = (undefined4 ****)(local_200);
          if (local_1a0 == ppppuVar11) {
            std____cxx11__string___M_assign((string *)&local_1d0);
            ppppuVar13 = (uint ****)(local_1a0);
          }
          else {
            local_1cc = (undefined4 ****)(local_200);
            if ((undefined4 *****)local_1d0 != local_1c8) {
              local_1d0 = (uint ****)(local_1a0);
              local_1c8[0] = (undefined4 ****)(local_198[0]);
              if (ppppuVar13 != (uint ****)0x0) goto LAB_0019a2ae;
            }
            local_1c8[0] = (undefined4 ****)(local_198[0]);
            local_1d0 = (uint ****)(local_1a0);
            local_1a0 = (uint ****)(ppppuVar11);
            ppppuVar13 = (uint ****)((uint ****)local_198);
            ppppuVar11 = (uint ****)((uint ****)local_198);
          }
        }
        else {
          pppppuVar18 = (undefined4 *****)(&local_1b8);
          ppppuVar11 = (uint ****)((uint ****)local_1b0);
          local_1b8 = (uint ****)(ppppuVar11);
          if (local_f0 != 0 && local_ec == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
            std____throw_logic_error("basic_string::_M_construct null not valid");
          }
          ppppuVar20 = (undefined4 ****)((undefined4 ****)(local_f0 - (int)local_ec));
          local_1fc = (undefined4 ****)(ppppuVar20);
          if (ppppuVar20 < (undefined4 ****)0x10) {
            if (ppppuVar20 == (undefined4 ****)0x1) {
              local_1b0[0] = (undefined4 ****)((undefined4 ****)CONCAT31(local_1b0[0]._1_3_,*local_ec));
            }
            else if (ppppuVar20 != (undefined4 ****)0x0) {
              goto LAB_0019a6da;
            }
          }
          else {
            local_1b8 = (uint ****)((uint ****)
                        std____cxx11__string___M_create((uint *)pppppuVar18,(uint)&local_1fc));
            local_1b0[0] = (undefined4 ****)(local_1fc);
LAB_0019a6da:
            memcpy(local_1b8,puVar2,(size_t)ppppuVar20);
          }
          ppppuVar20 = (undefined4 ****)(local_1c8[0]);
          ppppuVar13 = (uint ****)(local_1d0);
          local_1b4 = (undefined4 ****)(local_1fc);
          *(undefined1 *)((int)local_1b8 + (int)local_1fc) = 0;
          if (local_1b8 == ppppuVar11) {
            std____cxx11__string___M_assign((string *)&local_1d0);
            ppppuVar13 = (uint ****)(local_1b8);
          }
          else {
            local_1cc = (undefined4 ****)(local_1fc);
            if ((undefined4 *****)local_1d0 != local_1c8) {
              local_1d0 = (uint ****)(local_1b8);
              local_1c8[0] = (undefined4 ****)(local_1b0[0]);
              if (ppppuVar13 != (uint ****)0x0) {
LAB_0019a2ae:
                *pppppuVar18 = (undefined4 ****)(ppppuVar13);
                pppppuVar18[2] = (undefined4 ****)(ppppuVar20);
                goto LAB_0019a2b2;
              }
            }
            local_1c8[0] = (undefined4 ****)(local_1b0[0]);
            local_1d0 = (uint ****)(local_1b8);
            local_1b8 = (uint ****)(ppppuVar11);
            ppppuVar13 = (uint ****)((uint ****)local_1b0);
            ppppuVar11 = (uint ****)(ppppuVar13);
          }
        }
LAB_0019a2b2:
        pppppuVar18[1] = (undefined4 ****)((undefined4 ****)0x0);
        *(undefined1 *)ppppuVar13 = 0;
        if (*pppppuVar18 != ppppuVar11) {
          operator_delete(*pppppuVar18);
        }
      }
      ppppuVar11 = (uint ****)((uint ****)puVar5[8]);
      if ((undefined4 *****)local_1d0 == local_1c8) {
        std____cxx11__string___M_assign((string *)(puVar5 + 8));
      }
      else {
        if ((uint ****)(puVar5 + 10) == ppppuVar11) {
          puVar5[8] = local_1d0;
          puVar5[9] = local_1cc;
          puVar5[10] = local_1c8[0];
        }
        else {
          puVar5[8] = local_1d0;
          puVar5[9] = local_1cc;
          ppppuVar20 = (undefined4 ****)((undefined4 ****)puVar5[10]);
          puVar5[10] = local_1c8[0];
          if (ppppuVar11 != (uint ****)0x0) {
            local_1d0 = (uint ****)(ppppuVar11);
            local_1c8[0] = (undefined4 ****)(ppppuVar20);
            goto LAB_0019a2ea;
          }
        }
        local_1d0 = (uint ****)((uint ****)local_1c8);
      }
LAB_0019a2ea:
      local_1cc = (undefined4 ****)((undefined4 ****)0x0);
      *(undefined1 *)local_1d0 = 0;
      if ((undefined4 *****)local_1d0 != local_1c8) {
        operator_delete(local_1d0);
      }
      local_100[1] = (undefined1 *)(std__filebuf__xsgetn);
      local_108.tv_sec = (__time_t)sincosf;
      local_c0[0] = (undefined1 *)(tcsetattr);
      local_100[0] = (undefined1 *)(std__streambuf__underflow);
      if (local_d8 != local_d0) {
        operator_delete(local_d8);
      }
      local_100[1] = (undefined1 *)(link);
      std__locale___locale(alStack_e0);
      ppcVar17 = (undefined1 **)((*(undefined1 ***)&pthread_mutexattr_destroy));
      pcVar8 = (undefined1 *)((*(undefined1 **)&_M_insert_long_long));
      iVar9 = *(int *)((*(undefined1 **)&_M_insert_long_long) + -0xc);
      *(undefined4 *)((int)(&fStack_188)[1].fds_bits + *(int *)(clock + -0xc)) = strncmp;
      uVar1 = __throw_bad_alloc;
      pcVar12 = (undefined1 *)(ppcVar17[-3]);
      local_100[0] = (undefined1 *)(pcVar8);
      *(undefined4 *)((int)local_100 + iVar9) = __throw_bad_function_call;
      local_108.tv_sec = (__time_t)ppcVar17;
      *(undefined4 *)((int)(&fStack_188)[1].fds_bits + (int)pcVar12) = uVar1;
      local_108.tv_nsec = 0;
      local_c0[0] = (undefined1 *)(pwrite);
      std__ios_base___ios_base((ios_base *)local_c0);
      if (local_1e8 != local_1e0) {
        operator_delete(local_1e8);
      }
      goto LAB_0019a38a;
    }
    sVar4 = write(uVar3,(void *)(param_2 + uVar19),param_3 - uVar19);
    if (sVar4 < 1) {
      puVar5 = (undefined4 *)((undefined4 *)__cxa_allocate_exception(0x1c));
      FUN_00197080((undefined4 *)(puVar5),
                   (char *)("device reports readiness to write but returned no data (device disconnected?)"));
      iVar9 = 0x1494;
      iVar14 = 0xf80;
      goto LAB_0019a38e;
    }
    uVar19 = uVar19 + sVar4;
    if (param_3 == uVar19) {
      return uVar19;
    }
  } while (uVar19 <= param_3);
  puVar5 = (undefined4 *)((undefined4 *)__cxa_allocate_exception(0x1c));
  *puVar5 = &DAT_00462670;
  puVar5[2] = 0;
  puVar5[1] = puVar5 + 3;
  *(undefined1 *)(puVar5 + 3) = 0;
  std__ios_base__ios_base((ios_base *)local_c0);
  ppcVar17 = (undefined1 **)((*(undefined1 ***)&pthread_mutexattr_destroy));
  local_4c = 0;
  local_c0[0] = (undefined1 *)(pwrite);
  local_4b = 0;
  local_108.tv_sec = (__time_t)(*(undefined1 ***)&pthread_mutexattr_destroy);
  local_50 = uVar16;
  local_48 = uVar16;
  local_44 = uVar16;
  local_40 = uVar16;
  local_3c = uVar16;
  *(undefined4 *)((int)(&fStack_188)[1].fds_bits + (int)(*(undefined1 ***)&pthread_mutexattr_destroy)[-3]) =
       __throw_bad_alloc;
  local_108.tv_nsec = uVar16;
  std__ios__init((streambuf *)((int)&local_108.tv_sec + (int)ppcVar17[-3]));
  local_100[0] = (undefined1 *)((*(undefined1 **)&_M_insert_long_long));
  iVar9 = *(int *)((*(undefined1 **)&_M_insert_long_long) + -0xc);
  *(undefined4 *)((ostream *)local_100 + iVar9) = __throw_bad_function_call;
  std__ios__init((streambuf *)((ostream *)local_100 + iVar9));
  *(undefined4 *)((int)(&fStack_188)[1].fds_bits + *(int *)(clock + -0xc)) = strncmp;
  local_108.tv_sec = (__time_t)sincosf;
  local_c0[0] = (undefined1 *)(tcsetattr);
  local_100[0] = (undefined1 *)(std__streambuf__underflow);
  local_100[2] = (undefined1 *)((code *)0x0);
  local_100[3] = (undefined1 *)((code *)0x0);
  local_100[1] = (undefined1 *)(link);
  local_f0 = 0;
  local_ec = (undefined1 *)((undefined1 *)0x0);
  local_e8 = 0;
  local_e4 = 0;
  std__locale__locale(alStack_e0);
  local_dc = 0x18;
  local_d4 = 0;
  local_d0[0] = 0;
  local_100[1] = (undefined1 *)(std__filebuf__xsgetn);
  local_d8 = (undefined1 *)(local_d0);
  std__ios__init((streambuf *)local_c0);
  std____ostream_insert_char_std__char_traits_char((ostream *)local_100,"SerialException ",0x10);
  std____ostream_insert_char_std__char_traits_char
            ((ostream *)local_100,
             "write over wrote, too many bytes where written, this shouldn\'t happen, might be a logical error!"
             ,0x60);
  std____ostream_insert_char_std__char_traits_char((ostream *)local_100," failed.",8);
  puVar2 = (undefined1 *)(local_ec);
  local_1cc = (undefined4 ****)((undefined4 ****)0x0);
  local_1c8[0] = (undefined4 ****)((undefined4 ****)((uint)local_1c8[0] & 0xffffff00));
  local_1d0 = (uint ****)((uint ****)local_1c8);
  if (local_e8 == 0) {
    std____cxx11__string___M_assign((string *)&local_1d0);
  }
  else {
    if (local_f0 < local_e8) {
      pppppuVar18 = (undefined4 *****)(&local_1a0);
      ppppuVar11 = (uint ****)((uint ****)local_198);
      local_1a0 = (uint ****)(ppppuVar11);
      if (local_ec == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
        std____throw_logic_error("basic_string::_M_construct null not valid");
      }
      ppppuVar20 = (undefined4 ****)((undefined4 ****)(local_e8 - (int)local_ec));
      local_1fc = (undefined4 ****)(ppppuVar20);
      if (ppppuVar20 < (undefined4 ****)0x10) {
        if (ppppuVar20 == (undefined4 ****)0x1) {
          local_198[0] = (undefined4 ****)((undefined4 ****)CONCAT31(local_198[0]._1_3_,*local_ec));
        }
        else if (ppppuVar20 != (undefined4 ****)0x0) {
          goto LAB_0019a7da;
        }
      }
      else {
        local_1a0 = (uint ****)((uint ****)std____cxx11__string___M_create((uint *)pppppuVar18,(uint)&local_1fc))
        ;
        local_198[0] = (undefined4 ****)(local_1fc);
LAB_0019a7da:
        memcpy(local_1a0,puVar2,(size_t)ppppuVar20);
      }
      ppppuVar20 = (undefined4 ****)(local_1c8[0]);
      ppppuVar13 = (uint ****)(local_1d0);
      *(undefined1 *)((int)local_1a0 + (int)local_1fc) = 0;
      local_19c = (undefined4 ****)(local_1fc);
      if (local_1a0 == ppppuVar11) {
        std____cxx11__string___M_assign((string *)&local_1d0);
        ppppuVar13 = (uint ****)(local_1a0);
      }
      else {
        local_1cc = (undefined4 ****)(local_1fc);
        if ((undefined4 *****)local_1d0 != local_1c8) {
          local_1d0 = (uint ****)(local_1a0);
          local_1c8[0] = (undefined4 ****)(local_198[0]);
          if (ppppuVar13 != (uint ****)0x0) goto LAB_0019a520;
        }
        local_1c8[0] = (undefined4 ****)(local_198[0]);
        local_1d0 = (uint ****)(local_1a0);
        local_1a0 = (uint ****)(ppppuVar11);
        ppppuVar13 = (uint ****)((uint ****)local_198);
        ppppuVar11 = (uint ****)((uint ****)local_198);
      }
    }
    else {
      pppppuVar18 = (undefined4 *****)(&local_1b8);
      ppppuVar11 = (uint ****)((uint ****)local_1b0);
      local_1b8 = (uint ****)(ppppuVar11);
      if (local_f0 != 0 && local_ec == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
        std____throw_logic_error("basic_string::_M_construct null not valid");
      }
      ppppuVar20 = (undefined4 ****)((undefined4 ****)(local_f0 - (int)local_ec));
      local_1e8 = (undefined4 ****)(ppppuVar20);
      if (ppppuVar20 < (undefined4 ****)0x10) {
        if (ppppuVar20 == (undefined4 ****)0x1) {
          local_1b0[0] = (undefined4 ****)((undefined4 ****)CONCAT31(local_1b0[0]._1_3_,*local_ec));
        }
        else if (ppppuVar20 != (undefined4 ****)0x0) {
          goto LAB_0019a63e;
        }
      }
      else {
        local_1b8 = (uint ****)((uint ****)std____cxx11__string___M_create((uint *)pppppuVar18,(uint)&local_1e8))
        ;
        local_1b0[0] = (undefined4 ****)(local_1e8);
LAB_0019a63e:
        memcpy(local_1b8,puVar2,(size_t)ppppuVar20);
      }
      ppppuVar20 = (undefined4 ****)(local_1c8[0]);
      ppppuVar13 = (uint ****)(local_1d0);
      local_1b4 = (undefined4 ****)(local_1e8);
      *(undefined1 *)((int)local_1b8 + (int)local_1e8) = 0;
      if (local_1b8 == ppppuVar11) {
        std____cxx11__string___M_assign((string *)&local_1d0);
        ppppuVar13 = (uint ****)(local_1b8);
      }
      else {
        local_1cc = (undefined4 ****)(local_1e8);
        if ((undefined4 *****)local_1d0 != local_1c8) {
          local_1d0 = (uint ****)(local_1b8);
          local_1c8[0] = (undefined4 ****)(local_1b0[0]);
          if (ppppuVar13 != (uint ****)0x0) {
LAB_0019a520:
            *pppppuVar18 = (undefined4 ****)(ppppuVar13);
            pppppuVar18[2] = (undefined4 ****)(ppppuVar20);
            goto LAB_0019a524;
          }
        }
        local_1c8[0] = (undefined4 ****)(local_1b0[0]);
        local_1d0 = (uint ****)(local_1b8);
        local_1b8 = (uint ****)(ppppuVar11);
        ppppuVar13 = (uint ****)((uint ****)local_1b0);
        ppppuVar11 = (uint ****)(ppppuVar13);
      }
    }
LAB_0019a524:
    pppppuVar18[1] = (undefined4 ****)((undefined4 ****)0x0);
    *(undefined1 *)ppppuVar13 = 0;
    if (*pppppuVar18 != ppppuVar11) {
      operator_delete(*pppppuVar18);
    }
  }
  ppppuVar11 = (uint ****)((uint ****)puVar5[1]);
  if ((undefined4 *****)local_1d0 == local_1c8) {
    std____cxx11__string___M_assign((string *)(puVar5 + 1));
  }
  else {
    if ((uint ****)(puVar5 + 3) == ppppuVar11) {
      puVar5[1] = local_1d0;
      puVar5[2] = local_1cc;
      puVar5[3] = local_1c8[0];
    }
    else {
      puVar5[1] = local_1d0;
      puVar5[2] = local_1cc;
      ppppuVar20 = (undefined4 ****)((undefined4 ****)puVar5[3]);
      puVar5[3] = local_1c8[0];
      if (ppppuVar11 != (uint ****)0x0) {
        local_1d0 = (uint ****)(ppppuVar11);
        local_1c8[0] = (undefined4 ****)(ppppuVar20);
        goto LAB_0019a560;
      }
    }
    local_1d0 = (uint ****)((uint ****)local_1c8);
  }
LAB_0019a560:
  local_1cc = (undefined4 ****)((undefined4 ****)0x0);
  *(undefined1 *)local_1d0 = 0;
  if ((undefined4 *****)local_1d0 != local_1c8) {
    operator_delete(local_1d0);
  }
  local_100[1] = (undefined1 *)(std__filebuf__xsgetn);
  local_108.tv_sec = (__time_t)sincosf;
  local_c0[0] = (undefined1 *)(tcsetattr);
  local_100[0] = (undefined1 *)(std__streambuf__underflow);
  if (local_d8 != local_d0) {
    operator_delete(local_d8);
  }
  local_100[1] = (undefined1 *)(link);
  std__locale___locale(alStack_e0);
  ppcVar17 = (undefined1 **)((*(undefined1 ***)&pthread_mutexattr_destroy));
  pcVar8 = (undefined1 *)((*(undefined1 **)&_M_insert_long_long));
  iVar9 = *(int *)((*(undefined1 **)&_M_insert_long_long) + -0xc);
  *(undefined4 *)((int)(&fStack_188)[1].fds_bits + *(int *)(clock + -0xc)) = strncmp;
  uVar1 = __throw_bad_alloc;
  pcVar12 = (undefined1 *)(ppcVar17[-3]);
  local_100[0] = (undefined1 *)(pcVar8);
  *(undefined4 *)((int)local_100 + iVar9) = __throw_bad_function_call;
  local_108.tv_sec = (__time_t)ppcVar17;
  *(undefined4 *)((int)(&fStack_188)[1].fds_bits + (int)pcVar12) = uVar1;
  local_108.tv_nsec = 0;
  local_c0[0] = (undefined1 *)(pwrite);
  std__ios_base___ios_base((ios_base *)local_c0);
  iVar9 = 0x1494;
  iVar14 = 0xf80;
LAB_0019a38e:
                    /* WARNING: Subroutine does not return */
  __cxa_throw(puVar5,*(undefined4 *)((int)&__DT_PLTGOT + iVar14),
              *(undefined4 *)((int)&__DT_PLTGOT + iVar9));
}

