// rea decompile_all
// name: FUN_0036e900
// address: 0x36e900
// body: available
// range: 0x36e900-0x36f0c7 inclusive
// range: 0x36f0ec-0x36f2b5 inclusive
// range: 0x36f30a-0x36f30d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x36f30a to 0x19b30 <EXTERNAL>::__cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_0036e900(uint *param_1,int param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  float fVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint *puVar12;
  int iVar13;
  char *pcVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  uint *puVar18;
  uint *puVar19;
  int *piVar20;
  uint *puVar21;
  int *piVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  int iVar26;
  bool bVar27;
  uint in_fpscr;
  double dVar28;
  double dVar29;
  double dVar30;
  float fVar31;
  double dVar32;
  double dVar33;
  uint *local_12fc;
  uint *local_12f8;
  int iStack_12dc;
  int iStack_12d8;
  int iStack_12d4;
  int iStack_12d0;
  int iStack_12cc;
  int iStack_12c8;
  uint local_12c4;
  uint uStack_12c0;
  uint auStack_12bc [4];
  uint *local_12ac;
  undefined1 auStack_12a8 [12];
  uint *local_129c;
  uint *local_1294;
  int *piStack_1290;
  int local_128c;
  int local_1288 [4];
  int *piStack_1278;
  int local_1274;
  int local_1270 [4];
  int *local_1260;
  int local_125c;
  int local_1258 [4];
  int *piStack_1248;
  int local_1244;
  int local_1240 [4];
  int *piStack_1230;
  int local_122c;
  int local_1228 [4];
  int *piStack_1218;
  int local_1214;
  int local_1210 [4];
  undefined1 auStack_1200 [12];
  char *local_11f4;
  char *local_11ec;
  char *local_11e4;
  char local_11e0;
  uint local_11dc;
  uint local_11d8;
  char acStack_11d4 [16];
  undefined1 auStack_11c4 [108];
  undefined1 auStack_1158 [108];
  uint *local_10ec;
  uint local_10e8;
  uint auStack_10e4 [1066];
  
  local_12fc = (uint *)param_1[6];
  local_10ec = auStack_10e4;
  local_10e8 = (int)local_12fc + 8;
  if (local_10e8 < 0xd5) {
    local_10e8 = 0xd4;
  }
  else {
    if (0x6666666 < local_10e8) {
                    /* WARNING: Subroutine does not return */
      __cxa_throw_bad_array_new_length();
    }
    local_10ec = operator_new__(local_10e8 * 0x14);
    local_12fc = (uint *)param_1[6];
  }
  puVar7 = local_10ec;
  local_12c4 = param_1[0xe];
  uStack_12c0 = param_1[0xf];
  if ((((*param_1 & 0x3000) != 0x1000) || (param_1[7] != 1)) || (-1 < (int)(*param_1 << 0x11))) {
    piStack_1290 = local_1288;
    iStack_12dc = 0x20;
    piStack_1290 = (int *)std::__cxx11::string::_M_create((uint *)&piStack_1290,(uint)&iStack_12dc);
    local_1288[0] = iStack_12dc;
    *piStack_1290 = 0x495f5643;
    piStack_1290[1] = 0x45535f53;
    piStack_1290[3] = 0x5f4e4941;
    piStack_1290[2] = 0x48435f51;
    piStack_1290[5] = 0x2852554f;
    piStack_1290[7] = 0x29206e69;
    piStack_1290[4] = 0x544e4f43;
    local_128c = iStack_12dc;
    piStack_1278 = local_1270;
    piStack_1290[6] = 0x61686320;
    *(char *)((int)piStack_1290 + iStack_12dc) = '\0';
    iStack_12d8 = 0x17;
    piStack_1278 = (int *)std::__cxx11::string::_M_create((uint *)&piStack_1278,(uint)&iStack_12d8);
    local_1270[0] = iStack_12d8;
    *piStack_1278 = 0x41766369;
    piStack_1278[3] = 0x68436574;
    piStack_1278[4] = 0x546e6961;
    piStack_1278[1] = 0x6f727070;
    piStack_1278[2] = 0x616d6978;
    *(undefined2 *)(piStack_1278 + 5) = 0x3843;
    *(char *)((int)piStack_1278 + 0x16) = '9';
    local_1274 = iStack_12d8;
    *(char *)((int)piStack_1278 + iStack_12d8) = '\0';
    local_1260 = local_1258;
    iStack_12d4 = 100;
    local_1260 = (int *)std::__cxx11::string::_M_create((uint *)&local_1260,(uint)&iStack_12d4);
    local_1258[0] = iStack_12d4;
    memcpy(local_1260,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/approx.cpp"
           ,100);
    local_125c = iStack_12d4;
    *(undefined1 *)((int)local_1260 + iStack_12d4) = 0;
    FUN_002bfcc8(auStack_11c4,0xffffff29,&piStack_1290,&piStack_1278,&local_1260,0x4a);
    FUN_002c01e0(auStack_11c4);
    FUN_002bfaa0(auStack_11c4);
    if (local_1260 != local_1258) {
      operator_delete(local_1260);
    }
    if (piStack_1278 != local_1270) {
      operator_delete(piStack_1278);
    }
    if (piStack_1290 != local_1288) {
      operator_delete(piStack_1290);
    }
  }
  if (param_2 < 0x58) {
    iStack_12d0 = 0x25;
    piStack_1248 = local_1240;
    piStack_1248 = (int *)std::__cxx11::string::_M_create((uint *)&piStack_1248,(uint)&iStack_12d0);
    local_1240[0] = iStack_12d0;
    piVar3 = piStack_1248;
    piVar22 = (int *)"header_size >= (int)sizeof(CvContour)";
    do {
      piVar20 = piVar3;
      iVar6 = piVar22[1];
      iVar10 = piVar22[2];
      iVar13 = piVar22[3];
      bVar27 = piVar22 != (int *)0x412480;
      *piVar20 = *piVar22;
      piVar20[1] = iVar6;
      piVar20[2] = iVar10;
      piVar20[3] = iVar13;
      piVar3 = piVar20 + 4;
      piVar22 = piVar22 + 4;
    } while (bVar27);
    piVar20[4] = 0x72756f74;
    *(char *)(piVar20 + 5) = ')';
    piStack_1230 = local_1228;
    local_1244 = iStack_12d0;
    *(char *)((int)piStack_1248 + iStack_12d0) = '\0';
    iStack_12cc = 0x17;
    piStack_1230 = (int *)std::__cxx11::string::_M_create((uint *)&piStack_1230,(uint)&iStack_12cc);
    piStack_1230[3] = 0x68436574;
    local_1228[0] = iStack_12cc;
    *piStack_1230 = 0x41766369;
    piStack_1230[1] = 0x6f727070;
    piStack_1230[2] = 0x616d6978;
    piStack_1230[4] = 0x546e6961;
    *(undefined2 *)(piStack_1230 + 5) = 0x3843;
    *(char *)((int)piStack_1230 + 0x16) = '9';
    piStack_1218 = local_1210;
    local_122c = iStack_12cc;
    *(char *)((int)piStack_1230 + iStack_12cc) = '\0';
    iStack_12c8 = 100;
    piStack_1218 = (int *)std::__cxx11::string::_M_create((uint *)&piStack_1218,(uint)&iStack_12c8);
    local_1210[0] = iStack_12c8;
    memcpy(piStack_1218,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/approx.cpp"
           ,100);
    local_1214 = iStack_12c8;
    *(undefined1 *)((int)piStack_1218 + iStack_12c8) = 0;
    FUN_002bfcc8(auStack_1158,0xffffff29,&piStack_1248,&piStack_1230,&piStack_1218,0x4b);
    FUN_002c01e0(auStack_1158);
    FUN_002bfaa0(auStack_1158);
    if (piStack_1218 != local_1210) {
      operator_delete(piStack_1218);
    }
    if (piStack_1230 != local_1228) {
      operator_delete(piStack_1230);
    }
    if (piStack_1248 != local_1240) {
      operator_delete(piStack_1248);
    }
  }
  FUN_002dafd4(*param_1 & 0xfffff000 | 0xc,param_2,8,param_3,auStack_12a8);
  if (param_1[6] == 0) {
    if (local_1294 <= local_129c) {
      FUN_002de618(auStack_12a8);
    }
    *local_129c = local_12c4;
    local_129c[1] = uStack_12c0;
    uVar4 = FUN_002db1d8(auStack_12a8);
  }
  else {
    FUN_003575ac(param_1,auStack_1200);
    uVar23 = 0;
    puVar12 = auStack_12bc;
    local_12ac = (uint *)0x0;
    local_12f8 = puVar12;
    if (0 < (int)local_12fc) {
      puVar21 = puVar7;
      do {
        while( true ) {
          cVar1 = *local_11e4;
          local_12c4 = local_11dc;
          uStack_12c0 = local_11d8;
          local_11e4 = local_11f4;
          if (local_11f4 == (char *)0x0) {
            iVar6 = (int)local_11e0;
          }
          else {
            pcVar14 = local_11f4 + 1;
            local_11e0 = *local_11f4;
            local_11f4 = pcVar14;
            if (local_11ec <= pcVar14) {
              FUN_002db6e0(auStack_1200,1);
            }
            iVar6 = (int)local_11e0;
            local_11dc = local_11dc + (int)acStack_11d4[iVar6 * 2];
            local_11d8 = local_11d8 + (int)acStack_11d4[iVar6 * 2 + 1];
          }
          uVar15 = *(uint *)(&DAT_004124b0 + ((iVar6 - cVar1) + 7) * 4);
          if (param_4 < 3) break;
          if (uVar15 != 0) {
            local_12f8[4] = (uint)puVar21;
            local_12f8 = puVar21;
          }
          puVar21[3] = uVar15;
          uVar23 = uVar23 + 1;
          *puVar21 = local_12c4;
          puVar21[1] = uStack_12c0;
          puVar21 = puVar21 + 5;
          if ((uint *)uVar23 == local_12fc) goto LAB_0036edf4;
        }
        if (param_4 == 1 || uVar15 != 0) {
          if (local_1294 <= local_129c) {
            FUN_002de618();
          }
          *local_129c = local_12c4;
          local_129c[1] = uStack_12c0;
          local_129c = local_129c + 2;
        }
        uVar23 = uVar23 + 1;
        puVar21 = puVar21 + 5;
      } while ((uint *)uVar23 != local_12fc);
    }
LAB_0036edf4:
    puVar21 = local_12ac;
    if (2 < param_4) {
      local_12f8[4] = 0;
      local_12fc = local_12ac;
LAB_0036ee1a:
      iVar26 = 1;
      uVar24 = *local_12fc;
      uVar25 = local_12fc[1];
      iVar16 = ((int)local_12fc - (int)puVar7 >> 2) * -0x33333333;
      uVar15 = 0;
      iVar13 = 0;
      iVar6 = iVar16;
      iVar10 = iVar16;
      do {
        iVar10 = iVar10 + -1;
        iVar6 = iVar6 + 1;
        uVar5 = uVar23;
        if (-1 < iVar10) {
          uVar5 = 0;
        }
        uVar9 = uVar23;
        if (iVar6 < (int)uVar23) {
          uVar9 = 0;
        }
        iVar17 = puVar7[(iVar6 - uVar9) * 5] - puVar7[(uVar5 + iVar10) * 5];
        iVar11 = puVar7[(iVar6 - uVar9) * 5 + 1] - puVar7[(uVar5 + iVar10) * 5 + 1];
        uVar5 = iVar11 * (uVar24 - puVar7[(uVar5 + iVar10) * 5]) -
                iVar17 * (uVar25 - puVar7[(uVar5 + iVar10) * 5 + 1]);
        iVar11 = iVar17 * iVar17 + iVar11 * iVar11;
        if (iVar26 != 1) {
          if (iVar11 <= iVar13) goto LAB_0036eefc;
          dVar32 = (double)VectorSignedToFloat(iVar13,(byte)(in_fpscr >> 0x16) & 3);
          dVar29 = (double)VectorSignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
          dVar28 = (double)VectorSignedToFloat(uVar15,(byte)(in_fpscr >> 0x16) & 3);
          dVar30 = (double)VectorSignedToFloat(iVar11,(byte)(in_fpscr >> 0x16) & 3);
          fVar31 = (float)(dVar28 * dVar30 - dVar29 * dVar32);
          if ((int)uVar15 < 1) {
            uVar15 = uVar15 >> 0x1f;
            if ((int)fVar31 < 0) {
              uVar15 = 0;
            }
            if (uVar15 != 0) goto LAB_0036eefc;
          }
          else if ((int)fVar31 < 1) goto LAB_0036eefc;
        }
        iVar26 = iVar26 + 1;
        uVar15 = uVar5;
        iVar13 = iVar11;
      } while( true );
    }
    uVar4 = FUN_002db1d8(auStack_12a8);
  }
  goto LAB_0036ecca;
LAB_0036eefc:
  uVar15 = iVar26 - 1;
  local_12fc[2] = uVar15;
  if (param_4 == 4) {
    uVar5 = uVar15;
    fVar31 = 0.0;
    do {
      uVar9 = uVar23;
      if (-1 < (int)(iVar16 - uVar5)) {
        uVar9 = 0;
      }
      iVar6 = uVar9 + (iVar16 - uVar5);
      uVar9 = uVar23;
      if ((int)(uVar5 + iVar16) < (int)uVar23) {
        uVar9 = 0;
      }
      iVar10 = (uVar5 + iVar16) - uVar9;
      iVar26 = puVar7[iVar6 * 5] - uVar24;
      iVar13 = puVar7[iVar6 * 5 + 1] - uVar25;
      iVar6 = puVar7[iVar10 * 5 + 1] - uVar25;
      iVar10 = puVar7[iVar10 * 5] - uVar24;
      if ((iVar26 == 0 && iVar13 == 0) || (iVar10 == 0 && iVar6 == 0)) break;
      dVar28 = (double)VectorSignedToFloat(iVar13,(byte)(in_fpscr >> 0x16) & 3);
      dVar32 = (double)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
      dVar30 = (double)VectorSignedToFloat(iVar26,(byte)(in_fpscr >> 0x16) & 3);
      dVar29 = (double)VectorSignedToFloat(iVar10,(byte)(in_fpscr >> 0x16) & 3);
      dVar33 = (double)VectorSignedToFloat(iVar10 * iVar26 + iVar6 * iVar13,
                                           (byte)(in_fpscr >> 0x16) & 3);
      dVar28 = (dVar28 * dVar28 + dVar30 * dVar30) * (dVar32 * dVar32 + dVar29 * dVar29);
      in_fpscr = in_fpscr & 0xfffffff;
      if (dVar28 < 0.0) {
        sqrt(dVar28);
      }
      fVar2 = (float)(dVar33 / SQRT(dVar28)) + 1.1;
      if ((int)fVar2 <= (int)fVar31 && (int)uVar5 < (int)uVar15) break;
      uVar5 = uVar5 - 1;
      fVar31 = fVar2;
    } while (uVar5 != 0);
    local_12fc[3] = (uint)fVar31;
  }
  local_12fc = (uint *)local_12fc[4];
  if (local_12fc == (uint *)0x0) goto code_r0x0036ef16;
  goto LAB_0036ee1a;
code_r0x0036ef16:
  puVar18 = puVar12;
  do {
    iVar10 = ((int)puVar21 - (int)puVar7 >> 2) * -0x33333333;
    iVar6 = (int)puVar21[2] >> 1;
    if (0 < iVar6) {
      iVar16 = 1;
      iVar13 = iVar10;
      do {
        iVar13 = iVar13 + 1;
        iVar10 = iVar10 + -1;
        uVar15 = uVar23;
        if (-1 < iVar10) {
          uVar15 = 0;
        }
        if ((int)puVar21[3] < (int)puVar7[(uVar15 + iVar10) * 5 + 3]) {
LAB_0036ef86:
          if (iVar16 <= iVar6) {
            puVar18[4] = puVar21[4];
            puVar21[3] = 0;
            goto LAB_0036ef94;
          }
          break;
        }
        uVar15 = uVar23;
        if (iVar13 < (int)uVar23) {
          uVar15 = 0;
        }
        if ((int)puVar21[3] < (int)puVar7[(iVar13 - uVar15) * 5 + 3]) goto LAB_0036ef86;
        iVar16 = iVar16 + 1;
      } while (iVar16 <= iVar6);
    }
    puVar18 = puVar21;
LAB_0036ef94:
    puVar21 = (uint *)puVar21[4];
  } while (puVar21 != (uint *)0x0);
  puVar21 = puVar12;
  puVar18 = local_12ac;
  do {
    if (puVar18[2] == 1) {
      iVar6 = ((int)puVar18 - (int)puVar7 >> 2) * -0x33333333;
      uVar15 = uVar23;
      if (0 < iVar6) {
        uVar15 = 0;
      }
      uVar24 = uVar23;
      if (iVar6 + 1 < (int)uVar23) {
        uVar24 = 0;
      }
      if (((int)puVar7[(uVar15 + iVar6 + -1) * 5 + 3] < (int)puVar18[3]) &&
         ((int)puVar7[((iVar6 + 1) - uVar24) * 5 + 3] < (int)puVar18[3])) goto LAB_0036efac;
      puVar21[4] = puVar18[4];
      puVar18[3] = 0;
    }
    else {
LAB_0036efac:
      puVar21 = puVar18;
    }
    puVar18 = (uint *)puVar18[4];
  } while (puVar18 != (uint *)0x0);
  if (param_4 == 4) {
LAB_0036f024:
    puVar7 = local_12ac;
    do {
      if (local_1294 <= local_129c) {
        FUN_002de618(auStack_12a8);
      }
      uVar23 = *puVar7;
      local_129c[1] = puVar7[1];
      *local_129c = uVar23;
      puVar7 = (uint *)puVar7[4];
      local_129c = local_129c + 2;
    } while (puVar7 != (uint *)0x0);
    uVar4 = FUN_002db1d8(auStack_12a8);
LAB_0036ecca:
    if (local_10ec != auStack_10e4 && local_10ec != (uint *)0x0) {
      operator_delete__(local_10ec);
    }
    return uVar4;
  }
  if ((puVar7[3] == 0) || (puVar7[uVar23 * 5 + -2] == 0)) goto LAB_0036efda;
  if ((int)uVar23 < 2) {
    if (uVar23 == 1) goto LAB_0036f024;
    uVar15 = 1;
LAB_0036f22a:
    iVar10 = uVar23 - 2;
    iVar6 = uVar15 - 1;
    if ((0 < iVar10) && (puVar21 = puVar7 + uVar23 * 5 + -10, puVar21[3] != 0)) {
LAB_0036f23e:
      iVar10 = uVar23 - 2;
      iVar13 = uVar23 * 0x14 - (int)puVar21;
      puVar18 = puVar21;
      do {
        iVar10 = iVar10 + -1;
        puVar21[4] = 0;
        puVar18[8] = 0;
        if (iVar10 == 0) break;
        puVar19 = puVar18 + -2;
        puVar21 = (uint *)((int)puVar21 + iVar13 + -0x3c + (int)puVar7);
        puVar18 = puVar18 + -5;
      } while (*puVar19 != 0);
    }
    if (iVar6 == 0) {
LAB_0036f288:
      if (iVar10 + 1 == uVar23 - 1) goto LAB_0036f294;
      iVar6 = 0;
    }
    else {
      iVar6 = iVar6 * 0x14;
    }
  }
  else {
    if (puVar7[8] != 0) {
      uVar15 = 1;
      puVar21 = puVar7;
      do {
        uVar15 = uVar15 + 1;
        puVar21[3] = 0;
        if (uVar15 == uVar23) goto LAB_0036f024;
        puVar18 = puVar21 + 0xd;
        puVar21 = puVar21 + 5;
      } while (*puVar18 != 0);
      goto LAB_0036f22a;
    }
    iVar10 = uVar23 - 2;
    if (iVar10 != 0) {
      puVar21 = puVar7 + uVar23 * 5 + -10;
      iVar6 = 0;
      if (puVar21[3] != 0) goto LAB_0036f23e;
      goto LAB_0036f288;
    }
LAB_0036f294:
    uVar15 = puVar7[1];
    uVar24 = puVar7[2];
    uVar25 = puVar7[3];
    puVar21 = puVar7 + uVar23 * 5;
    iVar6 = puVar7[4] - (int)puVar7;
    *puVar21 = *puVar7;
    puVar21[1] = uVar15;
    puVar21[2] = uVar24;
    puVar21[3] = uVar25;
    puVar21[4] = 0;
    puVar7[uVar23 * 5 + -1] = (uint)puVar21;
  }
  local_12ac = (uint *)((int)puVar7 + iVar6);
LAB_0036efda:
  puVar7 = (uint *)local_12ac[4];
  iVar6 = 1;
  puVar21 = local_12ac;
  puVar18 = puVar12;
  if (puVar7 == (uint *)0x0) goto LAB_0036f020;
LAB_0036efe2:
  do {
    puVar8 = puVar7;
    puVar19 = puVar21;
    if ((uint)((int)puVar8 + (-0x14 - (int)puVar21)) < 0x14) goto LAB_0036f014;
LAB_0036efea:
    puVar21 = puVar19;
    if (iVar6 != 1) {
      do {
        if (iVar6 == 2) {
          if (((int)puVar18[3] <= (int)puVar21[3]) &&
             ((puVar18[3] != puVar21[3] || ((int)puVar21[2] < (int)puVar18[2])))) goto LAB_0036effe;
          puVar18[4] = (uint)puVar8;
        }
        else {
          puVar12 = (uint *)puVar12[4];
LAB_0036effe:
          puVar12[4] = (uint)puVar21;
        }
        puVar19 = (uint *)puVar21[4];
        if ((puVar19 == (uint *)0x0) || (puVar8 = (uint *)puVar19[4], puVar8 == (uint *)0x0))
        goto LAB_0036f024;
        iVar6 = 1;
        puVar12 = puVar21;
        puVar18 = puVar21;
        if (0x13 < (uint)((int)puVar8 + (-0x14 - (int)puVar19))) goto LAB_0036efea;
LAB_0036f014:
        puVar7 = (uint *)puVar8[4];
        iVar6 = iVar6 + 1;
        puVar21 = puVar8;
        puVar18 = puVar19;
        if (puVar7 != (uint *)0x0) goto LAB_0036efe2;
LAB_0036f020:
        puVar8 = puVar7;
        if (iVar6 == 1) goto LAB_0036f024;
      } while( true );
    }
    if ((uint *)puVar8[4] == (uint *)0x0) goto LAB_0036f024;
    puVar7 = (uint *)puVar8[4];
    puVar21 = puVar8;
    puVar12 = puVar19;
    puVar18 = puVar19;
  } while( true );
}

