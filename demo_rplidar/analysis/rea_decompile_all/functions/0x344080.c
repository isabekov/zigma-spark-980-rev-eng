// rea decompile_all
// name: FUN_00344080
// address: 0x344080
// body: available
// range: 0x344080-0x34461f inclusive
// range: 0x34464c-0x3449cd inclusive
// range: 0x3449e0-0x34521d inclusive
// range: 0x345240-0x34582d inclusive
// range: 0x345854-0x345c31 inclusive
// range: 0x345c68-0x345f37 inclusive
// range: 0x345f6e-0x345f73 inclusive
// range: 0x34604a-0x34604d inclusive
// range: 0x346082-0x34610f inclusive
// range: 0x34618e-0x346195 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x345f34 to 0x19b30 <EXTERNAL>::__cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x34604a to 0x19b30 <EXTERNAL>::__cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00344080(undefined4 *param_1,int *param_2,int *param_3,int param_4)

{
  bool bVar1;
  byte bVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  float *pfVar6;
  int iVar7;
  uint uVar8;
  float *pfVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined2 *puVar12;
  undefined2 uVar13;
  int iVar14;
  uint uVar15;
  int *piVar16;
  int iVar17;
  int iVar18;
  undefined1 *puVar19;
  undefined4 *puVar20;
  void *pvVar21;
  int iVar22;
  uint uVar23;
  undefined1 *puVar24;
  int *piVar25;
  void *pvVar26;
  undefined2 *puVar27;
  undefined1 *puVar28;
  int iVar29;
  float *pfVar30;
  uint uVar31;
  float *pfVar32;
  int iVar33;
  int iVar34;
  float *pfVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  code *pcVar39;
  uint uVar40;
  uint in_fpscr;
  float fVar41;
  double in_d0;
  undefined4 extraout_s1;
  undefined8 uVar42;
  double in_d1;
  float fVar43;
  float fVar44;
  float fVar45;
  int iVar48;
  longlong lVar46;
  double dVar47;
  double dVar49;
  double dVar50;
  float fVar51;
  double dVar52;
  int iVar56;
  double dVar53;
  int iVar57;
  double dVar54;
  double dVar55;
  float fVar58;
  longlong unaff_d8;
  float fVar59;
  float fVar60;
  undefined8 unaff_d9;
  float fVar61;
  undefined8 unaff_d10;
  double dVar62;
  double dVar63;
  float fVar64;
  float *local_27e0;
  int local_27dc;
  int local_27b8;
  int local_27a0;
  int local_2794;
  int local_2780;
  int local_2774;
  double local_2770;
  code *local_274c;
  double dStack_2720;
  double dStack_2718;
  undefined4 uStack_270c;
  undefined4 local_2708;
  undefined1 *apuStack_2704 [2];
  undefined1 auStack_26fc [16];
  undefined1 *apuStack_26ec [2];
  undefined1 auStack_26e4 [16];
  undefined1 *apuStack_26d4 [2];
  undefined1 auStack_26cc [16];
  undefined1 *apuStack_26bc [2];
  undefined1 auStack_26b4 [16];
  undefined1 *apuStack_26a4 [2];
  undefined1 auStack_269c [16];
  undefined1 *apuStack_268c [2];
  undefined1 auStack_2684 [16];
  undefined1 *apuStack_2674 [2];
  undefined1 auStack_266c [16];
  undefined1 *apuStack_265c [2];
  undefined1 auStack_2654 [16];
  undefined1 *apuStack_2644 [2];
  undefined1 auStack_263c [16];
  undefined1 *apuStack_262c [2];
  undefined1 auStack_2624 [16];
  undefined1 *apuStack_2614 [2];
  undefined1 auStack_260c [16];
  undefined1 *apuStack_25fc [2];
  undefined1 auStack_25f4 [16];
  undefined1 *apuStack_25e4 [2];
  undefined1 auStack_25dc [16];
  undefined1 *apuStack_25cc [2];
  undefined1 auStack_25c4 [16];
  undefined1 *apuStack_25b4 [2];
  undefined1 auStack_25ac [16];
  undefined1 *apuStack_259c [2];
  undefined1 auStack_2594 [16];
  undefined1 *apuStack_2584 [2];
  undefined1 auStack_257c [16];
  undefined1 *apuStack_256c [2];
  undefined1 auStack_2564 [16];
  undefined1 *apuStack_2554 [2];
  undefined1 auStack_254c [16];
  undefined1 *apuStack_253c [2];
  undefined1 auStack_2534 [16];
  undefined1 *apuStack_2524 [2];
  undefined1 auStack_251c [16];
  uint local_250c;
  int local_2508;
  undefined4 local_2504;
  undefined4 local_2500;
  int *local_24e4;
  int local_24e0;
  undefined4 local_24dc;
  undefined1 auStack_24d4 [4];
  int local_24d0;
  int local_24cc;
  int local_24c8;
  undefined4 *local_24ac;
  undefined1 auStack_249c [108];
  undefined1 auStack_2430 [108];
  undefined1 auStack_23c4 [108];
  undefined1 auStack_2358 [108];
  undefined1 auStack_22ec [108];
  undefined1 auStack_2280 [108];
  undefined1 auStack_2214 [108];
  undefined *puStack_21a8;
  undefined1 auStack_21a4 [56];
  undefined1 auStack_216c [56];
  undefined1 *local_2134;
  uint local_2130;
  double local_2128;
  undefined1 *puStack_211c;
  uint local_2118;
  undefined1 local_2114 [4144];
  undefined1 *puStack_10e4;
  uint local_10e0;
  undefined1 auStack_10dc [4216];
  
  (**(code **)*param_1)(&local_250c,param_1,0xffffffff);
  iVar14 = local_24e4[1];
  iVar22 = *local_24e4;
  if (iVar14 * iVar22 < 1) {
    FUN_00333814(apuStack_2704,"ssize.area() > 0");
    FUN_00333814(apuStack_26ec,"resize");
    FUN_00333814(apuStack_26d4,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/imgwarp.cpp"
                );
    FUN_002bfcc8(auStack_249c,0xffffff29,apuStack_2704,apuStack_26ec,apuStack_26d4,0x7b0);
    FUN_002c01e0(auStack_249c);
    FUN_002bfaa0(auStack_249c);
    if (apuStack_26d4[0] != auStack_26cc) {
      operator_delete(apuStack_26d4[0]);
    }
    if (apuStack_26ec[0] != auStack_26e4) {
      operator_delete(apuStack_26ec[0]);
    }
    if (apuStack_2704[0] != auStack_26fc) {
      operator_delete(apuStack_2704[0]);
    }
  }
  puStack_10e4 = (undefined1 *)*param_3;
  local_10e0 = param_3[1];
  if ((int)puStack_10e4 * local_10e0 == 0) {
    uVar15 = in_fpscr & 0xfffffff;
    uVar23 = uVar15 | (uint)(in_d0 < 0.0) << 0x1f | (uint)(in_d0 == 0.0) << 0x1e;
    in_fpscr = uVar23 | (uint)NAN(in_d0) << 0x1c;
    bVar2 = (byte)(uVar23 >> 0x18);
    if (((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) ||
       (uVar15 = uVar15 | (uint)(in_d1 < 0.0) << 0x1f | (uint)(in_d1 == 0.0) << 0x1e,
       in_fpscr = uVar15 | (uint)NAN(in_d1) << 0x1c, bVar2 = (byte)(uVar15 >> 0x18),
       (bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1))) {
      FUN_00333814(apuStack_26bc,"dsize.area() || (inv_scale_x > 0 && inv_scale_y > 0)");
      FUN_00333814(apuStack_26a4,"resize");
      FUN_00333814(apuStack_268c,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/imgwarp.cpp"
                  );
      FUN_002bfcc8(auStack_2430,0xffffff29,apuStack_26bc,apuStack_26a4,apuStack_268c,0x7b1);
      FUN_002c01e0(auStack_2430);
      FUN_002bfaa0(auStack_2430);
      if (apuStack_268c[0] != auStack_2684) {
        operator_delete(apuStack_268c[0]);
      }
      if (apuStack_26a4[0] != auStack_269c) {
        operator_delete(apuStack_26a4[0]);
      }
      if (apuStack_26bc[0] != auStack_26b4) {
        operator_delete(apuStack_26bc[0]);
      }
      puStack_10e4 = (undefined1 *)*param_3;
      local_10e0 = param_3[1];
      if ((int)puStack_10e4 * local_10e0 != 0) goto LAB_00344272;
    }
    dVar49 = (double)VectorSignedToFloat(local_2500,(byte)(in_fpscr >> 0x16) & 3);
    dVar52 = (double)VectorSignedToFloat(local_2504,(byte)(in_fpscr >> 0x16) & 3);
    puStack_10e4 = (undefined1 *)VectorFloatToSigned(dVar49 * in_d0,(byte)(in_fpscr >> 0x16) & 3);
    *param_3 = (int)puStack_10e4;
    local_10e0 = VectorFloatToSigned(dVar52 * in_d1,(byte)(in_fpscr >> 0x16) & 3);
    param_3[1] = local_10e0;
    local_2770 = in_d1;
    if (local_10e0 * (int)puStack_10e4 == 0) {
      FUN_00333814(apuStack_2674,"dsize.area()");
      FUN_00333814(apuStack_265c,"resize");
      FUN_00333814(apuStack_2644,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/imgwarp.cpp"
                  );
      FUN_002bfcc8(auStack_23c4,0xffffff29,apuStack_2674,apuStack_265c,apuStack_2644,0x7b6);
      FUN_002c01e0(auStack_23c4);
      FUN_002bfaa0(auStack_23c4);
      if (apuStack_2644[0] != auStack_263c) {
        operator_delete(apuStack_2644[0]);
      }
      if (apuStack_265c[0] != auStack_2654) {
        operator_delete(apuStack_265c[0]);
      }
      if (apuStack_2674[0] != auStack_266c) {
        operator_delete(apuStack_2674[0]);
      }
      local_10e0 = param_3[1];
      puStack_10e4 = (undefined1 *)*param_3;
    }
  }
  else {
LAB_00344272:
    dVar49 = (double)VectorSignedToFloat(puStack_10e4,(byte)(in_fpscr >> 0x16) & 3);
    dVar52 = (double)VectorSignedToFloat(local_2500,(byte)(in_fpscr >> 0x16) & 3);
    dVar53 = (double)VectorSignedToFloat(local_2504,(byte)(in_fpscr >> 0x16) & 3);
    in_d0 = dVar49 / dVar52;
    local_2770 = (double)VectorSignedToFloat(local_10e0,(byte)(in_fpscr >> 0x16) & 3);
    local_2770 = local_2770 / dVar53;
  }
  (**(code **)(*param_2 + 0x40))(param_2,&puStack_10e4,local_250c & 0xfff,0xffffffff,0,0);
  (**(code **)*param_2)(auStack_24d4,param_2,0xffffffff);
  dVar49 = 1.0 / in_d0;
  dVar52 = 1.0 / local_2770;
  if (param_4 == 0) {
    puStack_10e4 = auStack_10dc;
    uVar4 = *local_24ac;
    uVar15 = local_24ac[1];
    iVar14 = local_24e4[1];
    if (uVar15 < 0x409) {
      local_10e0 = 0x408;
    }
    else {
      local_10e0 = uVar15;
      if (0x1ffffffe < uVar15) {
                    /* WARNING: Subroutine does not return */
        __cxa_throw_bad_array_new_length();
      }
      puStack_10e4 = operator_new__(uVar15 << 2);
    }
    puVar5 = puStack_10e4;
    if (local_2508 < 1) {
      uVar23 = 0;
      uVar37 = 0;
    }
    else {
      uVar23 = *(uint *)(local_24e0 + (local_2508 + 0x3fffffff) * 4);
      uVar37 = uVar23 >> 2;
    }
    if (0 < (int)uVar15) {
      iVar14 = iVar14 + -1;
      if ((int)uVar15 < 9) {
        iVar22 = 0;
      }
      else {
        iVar22 = 0;
        puVar24 = puStack_10e4 + 0x3c;
        iVar48 = 1;
        do {
          dVar54 = (double)VectorSignedToFloat(iVar22,(byte)(in_fpscr >> 0x16) & 3);
          iVar17 = iVar48 + 8;
          dVar55 = (double)VectorSignedToFloat(iVar48,(byte)(in_fpscr >> 0x16) & 3);
          dVar53 = (double)VectorSignedToFloat(iVar22 + 2,(byte)(in_fpscr >> 0x16) & 3);
          dVar55 = dVar55 * dVar49;
          HintPreloadData(puVar24);
          iVar48 = (int)(longlong)(dVar54 * dVar49);
          dVar53 = dVar53 * dVar49;
          dVar47 = (double)VectorSignedToFloat(iVar22 + 3,(byte)(in_fpscr >> 0x16) & 3);
          dVar63 = (double)VectorSignedToFloat(iVar48,(byte)(in_fpscr >> 0x16) & 3);
          dVar47 = dVar47 * dVar49;
          dVar50 = (double)VectorSignedToFloat(iVar22 + 4,(byte)(in_fpscr >> 0x16) & 3);
          in_fpscr = in_fpscr & 0xfffffff;
          iVar56 = iVar22 + 6;
          dVar62 = (double)VectorSignedToFloat((int)(longlong)dVar55,(byte)(in_fpscr >> 0x16) & 3);
          iVar48 = iVar48 - (uint)(dVar54 * dVar49 < dVar63);
          dVar50 = dVar50 * dVar49;
          iVar18 = iVar22 + 7;
          dVar63 = (double)VectorSignedToFloat((int)(longlong)dVar53,(byte)(in_fpscr >> 0x16) & 3);
          dVar54 = (double)VectorSignedToFloat(iVar22 + 5,(byte)(in_fpscr >> 0x16) & 3);
          uVar36 = in_fpscr | (uint)(dVar62 < dVar55) << 0x1f | (uint)(dVar62 == dVar55) << 0x1e;
          uVar38 = uVar36 | (uint)(NAN(dVar62) || NAN(dVar55)) << 0x1c;
          if (iVar14 <= iVar48) {
            iVar48 = iVar14;
          }
          bVar2 = (byte)(uVar36 >> 0x18);
          iVar22 = iVar22 + 8;
          iVar57 = (int)(longlong)dVar55 -
                   (uint)(!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar38 >> 0x1c) & 1));
          dVar54 = dVar54 * dVar49;
          dVar55 = (double)VectorSignedToFloat(iVar18,(byte)(uVar38 >> 0x16) & 3);
          dVar62 = (double)VectorSignedToFloat(iVar56,(byte)(uVar38 >> 0x16) & 3);
          if (iVar14 <= iVar57) {
            iVar57 = iVar14;
          }
          uVar36 = in_fpscr | (uint)(dVar63 < dVar53) << 0x1f | (uint)(dVar63 == dVar53) << 0x1e;
          uVar38 = uVar36 | (uint)(NAN(dVar63) || NAN(dVar53)) << 0x1c;
          dVar63 = (double)VectorSignedToFloat((int)(longlong)dVar47,(byte)(uVar38 >> 0x16) & 3);
          bVar2 = (byte)(uVar36 >> 0x18);
          iVar56 = (int)(longlong)dVar53 -
                   (uint)(!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar38 >> 0x1c) & 1));
          dVar55 = dVar55 * dVar49;
          uVar36 = in_fpscr | (uint)(dVar63 < dVar47) << 0x1f | (uint)(dVar63 == dVar47) << 0x1e;
          uVar38 = uVar36 | (uint)(NAN(dVar63) || NAN(dVar47)) << 0x1c;
          if (iVar14 <= iVar56) {
            iVar56 = iVar14;
          }
          dVar53 = (double)VectorSignedToFloat((int)(longlong)dVar50,(byte)(uVar38 >> 0x16) & 3);
          bVar2 = (byte)(uVar36 >> 0x18);
          iVar18 = (int)(longlong)(dVar62 * dVar49);
          iVar7 = (int)(longlong)dVar47 -
                  (uint)(!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar38 >> 0x1c) & 1));
          uVar36 = in_fpscr | (uint)(dVar53 < dVar50) << 0x1f | (uint)(dVar53 == dVar50) << 0x1e;
          uVar38 = uVar36 | (uint)(NAN(dVar53) || NAN(dVar50)) << 0x1c;
          dVar53 = (double)VectorSignedToFloat((int)(longlong)dVar54,(byte)(uVar38 >> 0x16) & 3);
          if (iVar14 <= iVar7) {
            iVar7 = iVar14;
          }
          bVar2 = (byte)(uVar36 >> 0x18);
          iVar29 = (int)(longlong)dVar50 -
                   (uint)(!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar38 >> 0x1c) & 1));
          uVar36 = in_fpscr | (uint)(dVar53 < dVar54) << 0x1f | (uint)(dVar53 == dVar54) << 0x1e;
          uVar38 = uVar36 | (uint)(NAN(dVar53) || NAN(dVar54)) << 0x1c;
          dVar53 = (double)VectorSignedToFloat(iVar18,(byte)(uVar38 >> 0x16) & 3);
          if (iVar14 <= iVar29) {
            iVar29 = iVar14;
          }
          bVar2 = (byte)(uVar36 >> 0x18);
          dVar47 = (double)VectorSignedToFloat((int)(longlong)dVar55,(byte)(uVar38 >> 0x16) & 3);
          iVar33 = (int)(longlong)dVar54 -
                   (uint)(!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar38 >> 0x1c) & 1));
          if (iVar14 <= iVar33) {
            iVar33 = iVar14;
          }
          iVar18 = iVar18 - (uint)(dVar62 * dVar49 < dVar53);
          uVar36 = in_fpscr | (uint)(dVar47 < dVar55) << 0x1f | (uint)(dVar47 == dVar55) << 0x1e;
          in_fpscr = uVar36 | (uint)(NAN(dVar47) || NAN(dVar55)) << 0x1c;
          *(uint *)(puVar24 + -0x3c) = uVar23 * iVar48;
          if (iVar14 <= iVar18) {
            iVar18 = iVar14;
          }
          bVar2 = (byte)(uVar36 >> 0x18);
          *(uint *)(puVar24 + -0x38) = uVar23 * iVar57;
          iVar48 = (int)(longlong)dVar55 -
                   (uint)(!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1));
          *(uint *)(puVar24 + -0x34) = uVar23 * iVar56;
          if (iVar14 <= iVar48) {
            iVar48 = iVar14;
          }
          *(uint *)(puVar24 + -0x30) = uVar23 * iVar7;
          *(uint *)(puVar24 + -0x2c) = uVar23 * iVar29;
          *(uint *)(puVar24 + -0x28) = uVar23 * iVar33;
          *(uint *)(puVar24 + -0x24) = uVar23 * iVar18;
          *(uint *)(puVar24 + -0x20) = uVar23 * iVar48;
          puVar24 = puVar24 + 0x20;
          iVar48 = iVar17;
        } while (iVar17 < (int)(uVar15 - 7));
      }
      piVar16 = (int *)(puStack_10e4 + iVar22 * 4);
      do {
        iVar48 = iVar22 + 1;
        dVar47 = (double)VectorSignedToFloat(iVar22,(byte)(in_fpscr >> 0x16) & 3);
        dVar47 = dVar47 * dVar49;
        dVar53 = (double)VectorSignedToFloat((int)(longlong)dVar47,(byte)(in_fpscr >> 0x16) & 3);
        uVar36 = in_fpscr & 0xfffffff | (uint)(dVar53 < dVar47) << 0x1f |
                 (uint)(dVar53 == dVar47) << 0x1e;
        in_fpscr = uVar36 | (uint)(NAN(dVar53) || NAN(dVar47)) << 0x1c;
        bVar2 = (byte)(uVar36 >> 0x18);
        iVar22 = (int)(longlong)dVar47 -
                 (uint)(!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1));
        if (iVar14 <= iVar22) {
          iVar22 = iVar14;
        }
        *piVar16 = uVar23 * iVar22;
        piVar16 = piVar16 + 1;
        iVar22 = iVar48;
      } while (iVar48 < (int)uVar15);
    }
    uStack_270c = 0;
    puStack_21a8 = &DAT_004661ac;
    local_2708 = uVar4;
    FUN_0012a850(auStack_21a4,&local_250c);
    FUN_0012a850(auStack_216c,auStack_24d4);
    if (local_24d0 < 3) {
      local_24c8 = local_24c8 * local_24cc;
    }
    else {
      if (local_24d0 < 9) {
        local_24c8 = 1;
        local_27a0 = 0;
      }
      else {
        local_24c8 = 1;
        local_27a0 = 0;
        puVar10 = local_24ac + 0x1d;
        do {
          local_27a0 = local_27a0 + 8;
          HintPreloadData(puVar10);
          local_24c8 = puVar10[-0x16] *
                       puVar10[-0x17] *
                       puVar10[-0x18] *
                       puVar10[-0x19] *
                       puVar10[-0x1a] * puVar10[-0x1b] * puVar10[-0x1d] * puVar10[-0x1c] *
                       local_24c8;
          puVar10 = puVar10 + 8;
        } while ((local_24d0 - 9U & 0xfffffff8) + 8 != local_27a0);
      }
      piVar16 = local_24ac + local_27a0;
      do {
        local_27a0 = local_27a0 + 1;
        local_24c8 = *piVar16 * local_24c8;
        piVar16 = piVar16 + 1;
      } while (local_27a0 < local_24d0);
    }
    uVar42 = VectorFloatToUnsignedFixed(CONCAT44(extraout_s1,local_24c8),0x20,0x10);
    local_2134 = puVar5;
    local_2130 = uVar37;
    local_2128 = dVar52;
    FUN_002adfb0((int)uVar42,&uStack_270c,&puStack_21a8);
    puStack_21a8 = &DAT_004661ac;
    FUN_00050150(auStack_216c);
    FUN_00050150(auStack_21a4);
    FUN_002adfac(&puStack_21a8);
LAB_00344ed2:
    puVar5 = puStack_10e4;
    if (puStack_10e4 == auStack_10dc || puStack_10e4 == (undefined1 *)0x0) goto LAB_00344ee8;
  }
  else {
    iVar56 = VectorFloatToSigned(dVar49,(byte)(in_fpscr >> 0x16) & 3);
    dVar53 = (double)VectorSignedToFloat(iVar56,(byte)(in_fpscr >> 0x16) & 3);
    iVar48 = VectorFloatToSigned(dVar52,(byte)(in_fpscr >> 0x16) & 3);
    uVar15 = (local_250c & 0xfff) >> 3;
    uVar23 = local_250c & 7;
    uVar37 = uVar15 + 1;
    in_fpscr = in_fpscr & 0xfffffff;
    local_27a0 = param_4;
    if ((2.220446049250313e-16 <= ABS(dVar49 - dVar53)) ||
       (dVar53 = (double)VectorSignedToFloat(iVar48,(byte)(in_fpscr >> 0x16) & 3),
       2.220446049250313e-16 <= ABS(dVar52 - dVar53))) {
      bVar1 = false;
LAB_00344350:
      if (param_4 == 3) {
LAB_003449e0:
        uVar36 = in_fpscr | (uint)(dVar49 < 1.0) << 0x1f;
        uVar38 = uVar36 | (uint)NAN(dVar49) << 0x1c;
        if (((byte)(uVar36 >> 0x1f) == ((byte)(uVar38 >> 0x1c) & 1)) &&
           (in_fpscr = in_fpscr | (uint)(dVar52 < 1.0) << 0x1f,
           uVar38 = in_fpscr | (uint)NAN(dVar52) << 0x1c,
           (byte)(in_fpscr >> 0x1f) == ((byte)(uVar38 >> 0x1c) & 1))) {
          if (bVar1) {
            iVar14 = __aeabi_uidiv(local_24dc,0x48442211U >> (uVar23 << 2) & 0xf);
            puStack_10e4 = auStack_10dc;
            local_10e0 = 0x408;
            FUN_00344038(&puStack_10e4,*param_3 * uVar37 + iVar48 * iVar56);
            puVar5 = puStack_10e4;
            pcVar39 = *(code **)(&DAT_00463764 + uVar23 * 4);
            puVar24 = puStack_10e4 + iVar48 * iVar56 * 4;
            if (pcVar39 == (code *)0x0) {
              FUN_00333814(apuStack_262c,"func != 0");
              FUN_00333814(apuStack_2614,"resize");
              FUN_00333814(apuStack_25fc,
                           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/imgwarp.cpp"
                          );
              FUN_002bfcc8(auStack_2358,0xffffff29,apuStack_262c,apuStack_2614,apuStack_25fc,0x806);
              FUN_002c01e0(auStack_2358);
              FUN_002bfaa0(auStack_2358);
              if (apuStack_25fc[0] != auStack_25f4) {
                operator_delete(apuStack_25fc[0]);
              }
              if (apuStack_2614[0] != auStack_260c) {
                operator_delete(apuStack_2614[0]);
              }
              if (apuStack_262c[0] != auStack_2624) {
                operator_delete(apuStack_262c[0]);
              }
            }
            if ((0 < iVar48) && (0 < iVar56)) {
              local_27dc = 0;
              iVar18 = 0;
              iVar22 = 0;
              puVar19 = puVar5 + 0x5c;
              do {
                iVar17 = iVar22;
                if (iVar56 < 9) {
                  iVar57 = 0;
                }
                else {
                  iVar57 = 0;
                  iVar29 = uVar37 + local_27dc;
                  iVar7 = local_27dc;
                  puVar28 = puVar19;
                  do {
                    iVar57 = iVar57 + 8;
                    *(uint *)(puVar28 + -0x54) = iVar7 + uVar37 * 2;
                    *(uint *)(puVar28 + -0x50) = iVar29 + uVar37 * 2;
                    *(uint *)(puVar28 + -0x48) = iVar29 + uVar37 * 4;
                    iVar33 = iVar29 + uVar37 * 5;
                    iVar34 = iVar7 + uVar37 * 7;
                    *(int *)(puVar28 + -0x5c) = iVar7;
                    *(int *)(puVar28 + -0x58) = iVar29;
                    iVar17 = iVar17 + 8;
                    HintPreloadData(puVar28);
                    iVar29 = iVar29 + uVar37 * 8;
                    *(uint *)(puVar28 + -0x4c) = iVar7 + uVar37 * 4;
                    iVar7 = iVar7 + uVar37 * 8;
                    *(int *)(puVar28 + -0x44) = iVar33;
                    *(int *)(puVar28 + -0x40) = iVar34;
                    puVar28 = puVar28 + 0x20;
                  } while (iVar57 != (iVar56 - 9U & 0xfffffff8) + 8);
                }
                iVar7 = iVar57 * uVar37 + local_27dc;
                piVar16 = (int *)(puVar5 + iVar17 * 4);
                do {
                  iVar57 = iVar57 + 1;
                  *piVar16 = iVar7;
                  iVar7 = iVar7 + uVar37;
                  piVar16 = piVar16 + 1;
                } while (iVar57 < iVar56);
                iVar22 = iVar22 + iVar56;
                iVar18 = iVar18 + 1;
                local_27dc = local_27dc + iVar14;
                puVar19 = puVar19 + iVar56 * 4;
              } while (iVar18 != iVar48);
            }
            if (0 < *param_3) {
              iVar18 = 0;
              iVar22 = 0;
              puVar19 = puVar24 + 100;
              iVar14 = 1;
              do {
                if (uVar15 < 8) {
                  iVar17 = 0;
                }
                else {
                  iVar57 = iVar22 + 1;
                  iVar17 = 0;
                  puVar28 = puVar19;
                  do {
                    iVar17 = iVar17 + 8;
                    *(int *)(puVar28 + -100) = iVar57 + -1;
                    *(int *)(puVar28 + -0x5c) = iVar57 + 1;
                    *(int *)(puVar28 + -0x58) = iVar57 + 2;
                    iVar7 = iVar57 + 4;
                    iVar33 = iVar57 + 5;
                    *(int *)(puVar28 + -0x54) = iVar57 + 3;
                    iVar29 = iVar57 + 6;
                    *(int *)(puVar28 + -0x60) = iVar57;
                    HintPreloadData(puVar28);
                    iVar57 = iVar57 + 8;
                    *(int *)(puVar28 + -0x50) = iVar7;
                    *(int *)(puVar28 + -0x4c) = iVar33;
                    *(int *)(puVar28 + -0x48) = iVar29;
                    puVar28 = puVar28 + 0x20;
                  } while ((uVar15 - 8 & 0xfffffff8) + 8 != iVar17);
                }
                piVar16 = (int *)(puVar24 + (iVar18 + iVar17) * 4);
                do {
                  iVar57 = iVar17 + iVar22;
                  iVar17 = iVar17 + 1;
                  *piVar16 = iVar57;
                  piVar16 = piVar16 + 1;
                } while (iVar17 < (int)uVar37);
                iVar22 = iVar22 + uVar37 * iVar56;
                iVar18 = iVar18 + uVar37;
                puVar19 = puVar19 + uVar37 * 4;
                bVar1 = iVar14 < *param_3;
                iVar14 = iVar14 + 1;
              } while (bVar1);
            }
            (*pcVar39)(&local_250c,auStack_24d4,puVar5,puVar24,iVar56,iVar48);
          }
          else {
            pcVar39 = *(code **)(&DAT_004637a4 + uVar23 * 4);
            if (4 < uVar37 || pcVar39 == (code *)0x0) {
              FUN_00333814(apuStack_25e4,"func != 0 && cn <= 4");
              FUN_00333814(apuStack_25cc,"resize");
              FUN_00333814(apuStack_25b4,
                           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/imgwarp.cpp"
                          );
              FUN_002bfcc8(auStack_22ec,0xffffff29,apuStack_25e4,apuStack_25cc,apuStack_25b4,0x819);
              FUN_002c01e0(auStack_22ec);
              FUN_002bfaa0(auStack_22ec);
              if (apuStack_25b4[0] != auStack_25ac) {
                operator_delete(apuStack_25b4[0]);
              }
              if (apuStack_25cc[0] != auStack_25c4) {
                operator_delete(apuStack_25cc[0]);
              }
              if (apuStack_25e4[0] != auStack_25dc) {
                operator_delete(apuStack_25e4[0]);
              }
            }
            local_10e0 = (iVar22 + iVar14) * 2;
            puStack_10e4 = auStack_10dc;
            if (local_10e0 < 0x15e) {
              local_10e0 = 0x15d;
            }
            else {
              if (0xaaaaaaa < local_10e0) {
                    /* WARNING: Subroutine does not return */
                __cxa_throw_bad_array_new_length();
              }
              puStack_10e4 = operator_new__((iVar22 + iVar14) * 0x18);
            }
            puVar5 = puStack_10e4;
            puVar24 = puStack_10e4 + iVar14 * 0x18;
            uVar4 = FUN_0032a988(SUB84(dVar49,0),iVar14,*param_3,uVar37,puStack_10e4);
            iVar14 = FUN_0032a988(SUB84(dVar52,0),iVar22,param_3[1],1,puVar24);
            puStack_211c = local_2114;
            local_2118 = 0x408;
            FUN_00344038(&puStack_211c,param_3[1] + 1);
            iVar22 = 0;
            if (0 < iVar14) {
              iVar48 = 0;
              puVar19 = puVar24;
              do {
                if ((iVar48 == 0) || (*(int *)(puVar19 + 4) != *(int *)(puVar19 + -8))) {
                  *(int *)(puStack_211c + iVar22 * 4) = iVar48;
                  iVar22 = iVar22 + 1;
                }
                iVar48 = iVar48 + 1;
                puVar19 = puVar19 + 0xc;
              } while (iVar14 != iVar48);
              iVar22 = iVar22 << 2;
            }
            *(int *)(puStack_211c + iVar22) = iVar14;
            (*pcVar39)(&local_250c,auStack_24d4,puVar5,uVar4,puVar24,iVar14,puStack_211c);
            if (puStack_211c != (undefined1 *)0x0 && puStack_211c != local_2114) {
              operator_delete__(puStack_211c);
            }
          }
          goto LAB_00344ed2;
        }
        local_27a0 = 3;
        local_2794 = *param_3;
        iVar22 = local_2794 * uVar37;
        in_fpscr = uVar38;
        goto LAB_003449ae;
      }
      local_2794 = *param_3;
      iVar22 = local_2794 * uVar37;
      if (param_4 == 2) {
        iVar48 = 5;
        local_27b8 = 2;
        local_2780 = 1;
        uVar36 = 4;
        local_274c = *(code **)(&DAT_004637c4 + uVar23 * 4);
        goto LAB_00344380;
      }
      if (param_4 == 4) {
        iVar48 = 9;
        local_27b8 = 4;
        local_2780 = 3;
        uVar36 = 8;
        local_274c = *(code **)(&DAT_00463784 + uVar23 * 4);
        goto LAB_00344380;
      }
      if (param_4 == 1) goto LAB_003449ae;
      FUN_00333814(apuStack_259c,"Unknown interpolation method");
      FUN_00333814(apuStack_2584,"resize");
      FUN_00333814(apuStack_256c,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/imgwarp.cpp"
                  );
      FUN_002bfcc8(auStack_2280,0xfffffffb,apuStack_259c,apuStack_2584,apuStack_256c,0x83f);
      FUN_002c01e0(auStack_2280);
      FUN_002bfaa0(auStack_2280);
      if (apuStack_256c[0] != auStack_2564) {
        operator_delete(apuStack_256c[0]);
      }
      if (apuStack_2584[0] != auStack_257c) {
        operator_delete(apuStack_2584[0]);
      }
      if (apuStack_259c[0] != auStack_2594) {
        operator_delete(apuStack_259c[0]);
      }
      iVar56 = 0;
      iVar48 = 1;
      uVar36 = 0;
      local_2780 = -1;
LAB_00345af6:
      FUN_00333814(apuStack_2554,"func != 0");
      FUN_00333814(apuStack_253c,"resize");
      FUN_00333814(apuStack_2524,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/imgwarp.cpp"
                  );
      FUN_002bfcc8(auStack_2214,0xffffff29,apuStack_2554,apuStack_253c,apuStack_2524,0x842);
      FUN_002c01e0(auStack_2214);
      FUN_002bfaa0(auStack_2214);
      if (apuStack_2524[0] != auStack_251c) {
        operator_delete(apuStack_2524[0]);
      }
      if (apuStack_253c[0] != auStack_2534) {
        operator_delete(apuStack_253c[0]);
      }
      if (apuStack_2554[0] != auStack_254c) {
        operator_delete(apuStack_2554[0]);
      }
      local_27b8 = local_27a0;
      local_274c = (code *)0x0;
      local_27a0 = iVar56;
    }
    else {
      if (param_4 != 1) {
        bVar1 = true;
        goto LAB_00344350;
      }
      if (iVar56 == 2 && iVar48 == 2) {
        bVar1 = true;
        goto LAB_003449e0;
      }
      local_2794 = *param_3;
      iVar22 = local_2794 * uVar37;
LAB_003449ae:
      local_27b8 = local_27a0;
      iVar48 = 3;
      uVar36 = 2;
      local_2780 = 0;
      local_27a0 = 1;
      local_274c = *(code **)(&DAT_00463744 + uVar23 * 4);
LAB_00344380:
      if (local_274c == (code *)0x0) {
        iVar56 = local_27a0;
        local_27a0 = local_27b8;
        goto LAB_00345af6;
      }
    }
    iVar56 = param_3[1];
    puStack_211c = local_2114;
    local_2118 = iVar48 * 4 * (iVar56 + iVar22);
    if (local_2118 < 0x1009) {
      local_2118 = 0x1008;
    }
    else {
      puStack_211c = operator_new__(local_2118);
      iVar56 = param_3[1];
    }
    puVar5 = puStack_211c;
    piVar16 = (int *)(puStack_211c + iVar22 * 4);
    pfVar32 = (float *)(piVar16 + iVar56);
    pfVar6 = (float *)((int)pfVar32 + iVar22 * uVar36 * 2);
    if (*param_3 < 1) {
      local_2774 = 0;
    }
    else {
      uVar38 = uVar37 * uVar36;
      fVar64 = 0.0;
      lVar46 = unaff_d8 << 0x20;
      iVar18 = 0;
      local_27dc = 0;
      local_2774 = 0;
      puVar24 = puStack_211c + 100;
      pfVar35 = pfVar32;
      local_27e0 = pfVar32;
      iVar48 = 1;
      do {
        iVar17 = iVar48 + -1;
        uVar4 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
        if (local_27b8 == 3) {
          dVar47 = (double)VectorSignedToFloat(iVar17,(byte)(in_fpscr >> 0x16) & 3);
          iVar57 = (int)(longlong)(dVar47 * dVar49);
          dVar53 = (double)VectorSignedToFloat(iVar57,(byte)(in_fpscr >> 0x16) & 3);
          in_fpscr = in_fpscr & 0xfffffff;
          iVar57 = iVar57 - (uint)(dVar47 * dVar49 < dVar53);
          dVar47 = (double)VectorSignedToFloat(iVar48,(byte)(in_fpscr >> 0x16) & 3);
          dVar53 = (double)VectorSignedToFloat(iVar57 + 1,(byte)(in_fpscr >> 0x16) & 3);
          dVar47 = dVar47 - dVar53 * in_d0;
          fVar51 = (float)dVar47;
          uVar8 = in_fpscr | (uint)(fVar51 == 0.0) << 0x1e;
          uVar40 = uVar8 | (uint)(0.0 <= fVar51) << 0x1d;
          if (!(bool)((byte)(uVar40 >> 0x1d) & 1) || SUB41(uVar8 >> 0x1e,0)) {
            in_fpscr = uVar40;
            fVar51 = fVar64;
          }
          else {
            iVar7 = (int)dVar47;
            dVar53 = (double)VectorSignedToFloat(iVar7,(byte)(uVar40 >> 0x16) & 3);
            fVar58 = (float)VectorSignedToFloat(iVar7 - (uint)((double)fVar51 < dVar53),
                                                (byte)(in_fpscr >> 0x16) & 3);
            unaff_d8 = CONCAT44(uVar4,fVar58);
            fVar51 = fVar51 - fVar58;
          }
        }
        else {
          dVar53 = (double)VectorSignedToFloat(iVar17,(byte)(in_fpscr >> 0x16) & 3);
          dVar53 = (dVar53 + 0.5) * dVar49 - 0.5;
          fVar51 = (float)dVar53;
          iVar57 = (int)dVar53;
          dVar53 = (double)VectorSignedToFloat(iVar57,(byte)(in_fpscr >> 0x16) & 3);
          iVar57 = iVar57 - (uint)((double)fVar51 < dVar53);
          fVar58 = (float)VectorSignedToFloat(iVar57,(byte)((in_fpscr & 0xfffffff) >> 0x16) & 3);
          unaff_d8 = CONCAT44(uVar4,fVar58);
          in_fpscr = in_fpscr & 0xfffffff;
          fVar51 = fVar51 - fVar58;
        }
        if (iVar57 < local_2780) {
          if (iVar57 < 0) {
            iVar57 = 0;
            fVar51 = fVar64;
          }
          local_2774 = iVar48;
        }
        if (iVar14 <= iVar57 + local_27a0) {
          if (iVar17 <= local_2794) {
            local_2794 = iVar17;
          }
          if (iVar57 < iVar14 + -1) {
          }
          else {
            fVar51 = fVar64;
            iVar57 = iVar14 + -1;
          }
        }
        if (uVar15 < 8) {
          iVar17 = 0;
        }
        else {
          iVar7 = uVar37 * iVar57 + 1;
          iVar17 = 0;
          puVar19 = puVar24;
          do {
            iVar17 = iVar17 + 8;
            *(int *)(puVar19 + -100) = iVar7 + -1;
            *(int *)(puVar19 + -0x5c) = iVar7 + 1;
            *(int *)(puVar19 + -0x58) = iVar7 + 2;
            iVar34 = iVar7 + 4;
            iVar33 = iVar7 + 5;
            *(int *)(puVar19 + -0x54) = iVar7 + 3;
            iVar29 = iVar7 + 6;
            *(int *)(puVar19 + -0x60) = iVar7;
            HintPreloadData(puVar19);
            iVar7 = iVar7 + 8;
            *(int *)(puVar19 + -0x50) = iVar34;
            *(int *)(puVar19 + -0x4c) = iVar33;
            *(int *)(puVar19 + -0x48) = iVar29;
            puVar19 = puVar19 + 0x20;
          } while (iVar17 != (uVar15 - 8 & 0xfffffff8) + 8);
        }
        piVar25 = (int *)(puVar5 + (iVar18 + iVar17) * 4);
        do {
          iVar7 = uVar37 * iVar57 + iVar17;
          iVar17 = iVar17 + 1;
          *piVar25 = iVar7;
          piVar25 = piVar25 + 1;
        } while (iVar17 < (int)uVar37);
        if (local_27b8 == 2) {
          fVar58 = fVar51 + 1.0;
          fVar41 = 1.0 - fVar51;
          fVar58 = ((fVar58 * -0.75 + 3.75) * fVar58 - 6.0) * fVar58 + 3.0;
          fVar51 = (fVar51 * 1.25 - 2.25) * fVar51 * fVar51 + 1.0;
          fVar41 = (fVar41 * 1.25 - 2.25) * fVar41 * fVar41 + 1.0;
          unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),fVar41);
          lVar46 = (ulonglong)(uint)(((1.0 - fVar58) - fVar51) - fVar41) << 0x20;
        }
        else if (local_27b8 == 4) {
          in_fpscr = in_fpscr & 0xfffffff;
          if (fVar51 < 1.1920929e-07) {
            unaff_d8 = 0;
            unaff_d10 = 0;
            lVar46 = 0x3f80000000000000;
            unaff_d9 = 0;
            fVar58 = 0.0;
            fVar51 = fVar64;
          }
          else {
            fVar51 = fVar51 + 3.0;
            dVar62 = (double)-fVar51 * 3.141592653589793 * 0.25;
            sincos(dVar62,&dStack_2718,&dStack_2720);
            dVar47 = (double)-(fVar51 - 1.0) * 3.141592653589793 * 0.25;
            dVar50 = (double)-(fVar51 - 3.0) * 3.141592653589793 * 0.25;
            dVar54 = (double)-(fVar51 - 4.0) * 3.141592653589793 * 0.25;
            dVar53 = (double)-(fVar51 - 2.0) * 3.141592653589793 * 0.25;
            dVar63 = (double)-(fVar51 - 5.0) * 3.141592653589793 * 0.25;
            fVar41 = (float)((dStack_2720 * -0.7071067811865476 + dStack_2718 * 0.7071067811865476)
                            / (dVar50 * dVar50));
            dVar55 = (double)-(fVar51 - 6.0) * 3.141592653589793 * 0.25;
            fVar58 = (float)((dStack_2718 + dStack_2720 * 0.0) / (dVar62 * dVar62));
            dVar50 = (double)-(fVar51 - 7.0) * 3.141592653589793 * 0.25;
            fVar60 = (float)((dStack_2720 * 0.0 - dStack_2718) / (dVar54 * dVar54));
            fVar44 = (float)((dStack_2718 * -0.7071067811865476 + dStack_2720 * -0.7071067811865476)
                            / (dVar47 * dVar47));
            fVar45 = (float)((dStack_2720 + dStack_2718 * 0.0) / (dVar53 * dVar53));
            fVar61 = (float)((dStack_2718 * 0.7071067811865476 + dStack_2720 * 0.7071067811865476) /
                            (dVar63 * dVar63));
            fVar51 = (float)((dStack_2718 * 0.0 - dStack_2720) / (dVar55 * dVar55));
            fVar43 = (float)((dStack_2718 * -0.7071067811865476 + dStack_2720 * 0.7071067811865476)
                            / (dVar50 * dVar50));
            fVar59 = 1.0 / (fVar58 + 0.0 + fVar44 + fVar45 + fVar41 + fVar60 + fVar61 + fVar51 +
                           fVar43);
            fVar58 = fVar59 * fVar58;
            lVar46 = CONCAT44(fVar59 * fVar41,fVar43);
            unaff_d9 = CONCAT44(fVar59 * fVar60,fVar59 * fVar45);
            unaff_d10 = CONCAT44(fVar59 * fVar51,fVar59 * fVar61);
            unaff_d8 = (ulonglong)(uint)(fVar59 * fVar43) << 0x20;
            fVar51 = fVar59 * fVar44;
          }
        }
        else {
          fVar58 = 1.0 - fVar51;
        }
        fVar44 = (float)((ulonglong)unaff_d9 >> 0x20);
        fVar41 = (float)((ulonglong)lVar46 >> 0x20);
        fVar45 = (float)((ulonglong)unaff_d10 >> 0x20);
        fVar43 = (float)((ulonglong)unaff_d8 >> 0x20);
        if (uVar23 == 0) {
          if (uVar36 == 0) goto LAB_0034465a;
          iVar17 = VectorFloatToSigned((double)(fVar58 * 2048.0),(byte)(in_fpscr >> 0x16) & 3);
          if (iVar17 + 0x8000U < 0x10000) {
            uVar13 = (undefined2)iVar17;
          }
          else if (iVar17 < 1) {
            uVar13 = 0x8000;
          }
          else {
            uVar13 = 0x7fff;
          }
          unaff_d8 = CONCAT44(fVar43,0x45000000);
          *(undefined2 *)local_27e0 = uVar13;
          iVar17 = VectorFloatToSigned((double)(fVar51 * 2048.0),(byte)(in_fpscr >> 0x16) & 3);
          if (iVar17 + 0x8000U < 0x10000) {
            uVar13 = (undefined2)iVar17;
          }
          else if (iVar17 < 1) {
            uVar13 = 0x8000;
          }
          else {
            uVar13 = 0x7fff;
          }
          *(undefined2 *)((int)local_27e0 + 2) = uVar13;
          if (uVar36 == 2) {
LAB_003457fc:
            uVar8 = uVar36;
          }
          else {
            iVar17 = VectorFloatToSigned((double)((float)unaff_d9 * 2048.0),
                                         (byte)(in_fpscr >> 0x16) & 3);
            if (iVar17 + 0x8000U < 0x10000) {
              uVar13 = (undefined2)iVar17;
            }
            else if (iVar17 < 1) {
              uVar13 = 0x8000;
            }
            else {
              uVar13 = 0x7fff;
            }
            *(undefined2 *)(local_27e0 + 1) = uVar13;
            iVar17 = VectorFloatToSigned((double)(fVar41 * 2048.0),(byte)(in_fpscr >> 0x16) & 3);
            if (iVar17 + 0x8000U < 0x10000) {
              uVar13 = (undefined2)iVar17;
            }
            else if (iVar17 < 1) {
              uVar13 = 0x8000;
            }
            else {
              uVar13 = 0x7fff;
            }
            *(undefined2 *)((int)local_27e0 + 6) = uVar13;
            if (uVar36 == 4) goto LAB_003457fc;
            iVar17 = VectorFloatToSigned((double)(fVar44 * 2048.0),(byte)(in_fpscr >> 0x16) & 3);
            if (iVar17 + 0x8000U < 0x10000) {
              uVar13 = (undefined2)iVar17;
            }
            else if (iVar17 < 1) {
              uVar13 = 0x8000;
            }
            else {
              uVar13 = 0x7fff;
            }
            *(undefined2 *)(local_27e0 + 2) = uVar13;
            iVar17 = VectorFloatToSigned((double)((float)unaff_d10 * 2048.0),
                                         (byte)(in_fpscr >> 0x16) & 3);
            if (iVar17 + 0x8000U < 0x10000) {
              uVar13 = (undefined2)iVar17;
            }
            else if (iVar17 < 1) {
              uVar13 = 0x8000;
            }
            else {
              uVar13 = 0x7fff;
            }
            *(undefined2 *)((int)local_27e0 + 10) = uVar13;
            if (uVar36 == 6) goto LAB_003457fc;
            iVar17 = VectorFloatToSigned((double)(fVar45 * 2048.0),(byte)(in_fpscr >> 0x16) & 3);
            if (iVar17 + 0x8000U < 0x10000) {
              uVar13 = (undefined2)iVar17;
            }
            else if (iVar17 < 1) {
              uVar13 = 0x8000;
            }
            else {
              uVar13 = 0x7fff;
            }
            *(undefined2 *)(local_27e0 + 3) = uVar13;
            iVar17 = VectorFloatToSigned((double)(fVar43 * 2048.0),(byte)(in_fpscr >> 0x16) & 3);
            if (iVar17 + 0x8000U < 0x10000) {
              uVar13 = (undefined2)iVar17;
            }
            else if (iVar17 < 1) {
              uVar13 = 0x8000;
            }
            else {
              uVar13 = 0x7fff;
            }
            *(undefined2 *)((int)local_27e0 + 0xe) = uVar13;
            uVar8 = 8;
          }
          if (uVar8 < uVar38) {
            uVar40 = uVar38 - uVar8;
            iVar17 = uVar8 + local_27dc;
            iVar57 = iVar17 - uVar36;
            if (uVar40 < 0xe || iVar17 * 2 < (iVar57 + 2) * 2 && iVar57 * 2 < (iVar17 + 2) * 2) {
              iVar7 = uVar8 + 1;
              if (iVar7 < (int)(uVar38 - 0xf)) {
                pvVar21 = (void *)((int)pfVar32 + (iVar17 + 0x13) * 2);
                pvVar26 = (void *)((int)pfVar32 + (iVar57 + 0x13) * 2);
                do {
                  uVar40 = uVar8;
                  HintPreloadData(pvVar26);
                  HintPreloadData(pvVar21);
                  *(undefined2 *)((int)pvVar21 + -0x26) = *(undefined2 *)((int)pvVar26 + -0x26);
                  *(undefined2 *)((int)pvVar21 + -0x24) = *(undefined2 *)((int)pvVar26 + -0x24);
                  *(undefined2 *)((int)pvVar21 + -0x22) = *(undefined2 *)((int)pvVar26 + -0x22);
                  *(undefined2 *)((int)pvVar21 + -0x20) = *(undefined2 *)((int)pvVar26 + -0x20);
                  *(undefined2 *)((int)pvVar21 + -0x1e) = *(undefined2 *)((int)pvVar26 + -0x1e);
                  *(undefined2 *)((int)pvVar21 + -0x1c) = *(undefined2 *)((int)pvVar26 + -0x1c);
                  *(undefined2 *)((int)pvVar21 + -0x1a) = *(undefined2 *)((int)pvVar26 + -0x1a);
                  *(undefined2 *)((int)pvVar21 + -0x18) = *(undefined2 *)((int)pvVar26 + -0x18);
                  *(undefined2 *)((int)pvVar21 + -0x16) = *(undefined2 *)((int)pvVar26 + -0x16);
                  *(undefined2 *)((int)pvVar21 + -0x14) = *(undefined2 *)((int)pvVar26 + -0x14);
                  *(undefined2 *)((int)pvVar21 + -0x12) = *(undefined2 *)((int)pvVar26 + -0x12);
                  *(undefined2 *)((int)pvVar21 + -0x10) = *(undefined2 *)((int)pvVar26 + -0x10);
                  *(undefined2 *)((int)pvVar21 + -0xe) = *(undefined2 *)((int)pvVar26 + -0xe);
                  *(undefined2 *)((int)pvVar21 + -0xc) = *(undefined2 *)((int)pvVar26 + -0xc);
                  *(undefined2 *)((int)pvVar21 + -10) = *(undefined2 *)((int)pvVar26 + -10);
                  *(undefined2 *)((int)pvVar21 + -8) = *(undefined2 *)((int)pvVar26 + -8);
                  uVar8 = uVar40 + 0x10;
                  pvVar21 = (void *)((int)pvVar21 + 0x20);
                  pvVar26 = (void *)((int)pvVar26 + 0x20);
                } while ((int)(uVar40 + 0x11) < (int)(uVar38 - 0xf));
                iVar7 = uVar40 + 0x11;
                iVar17 = uVar40 + 0x10 + local_27dc;
              }
              puVar12 = (undefined2 *)((int)pfVar32 + iVar17 * 2);
              puVar27 = (undefined2 *)((int)pfVar32 + (iVar17 - uVar36) * 2);
              while( true ) {
                *puVar12 = *puVar27;
                if ((int)uVar38 <= iVar7) break;
                iVar7 = iVar7 + 1;
                puVar12 = puVar12 + 1;
                puVar27 = puVar27 + 1;
              }
            }
            else {
              iVar7 = (int)puVar5 * 0x40000000 >> 0x1f;
              iVar29 = -iVar7;
              if (iVar29 != 0) {
                uVar8 = uVar8 + 1;
                *(undefined2 *)((int)pfVar32 + iVar17 * 2) =
                     *(undefined2 *)((int)pfVar32 + iVar57 * 2);
              }
              iVar7 = uVar40 + iVar7;
              uVar40 = iVar7 - 2U >> 1;
              puVar20 = (undefined4 *)(puVar5 + (iVar57 + iVar29) * 2 + (iVar56 + iVar22) * 4);
              puVar10 = (undefined4 *)(puVar5 + (iVar17 + iVar29) * 2 + (iVar56 + iVar22) * 4);
              iVar17 = (uVar40 + 1) * 2;
              if (uVar40 - 8 < 0xfffffff6 || uVar40 == 0xfffffffe) {
                puVar11 = puVar10;
                uVar31 = 8;
                puVar3 = puVar20;
                while( true ) {
                  puVar20 = puVar3 + 8;
                  HintPreloadData(puVar3 + 0x1d);
                  puVar10 = puVar11 + 8;
                  *puVar11 = *puVar3;
                  puVar11[1] = puVar3[1];
                  puVar11[2] = puVar3[2];
                  puVar11[3] = puVar3[3];
                  puVar11[4] = puVar3[4];
                  puVar11[5] = puVar3[5];
                  puVar11[6] = puVar3[6];
                  puVar11[7] = puVar3[7];
                  if (uVar31 + 8 == (uVar40 - 8 & 0xfffffff8) + 0x10) break;
                  puVar11 = puVar10;
                  uVar31 = uVar31 + 8;
                  puVar3 = puVar20;
                }
              }
              else {
                uVar31 = 0;
              }
              do {
                uVar31 = uVar31 + 1;
                *puVar10 = *puVar20;
                puVar10 = puVar10 + 1;
                puVar20 = puVar20 + 1;
              } while (uVar31 < uVar40 + 1);
              if (iVar17 != iVar7) {
                iVar17 = uVar8 + iVar17 + local_27dc;
                *(undefined2 *)((int)pfVar32 + iVar17 * 2) =
                     *(undefined2 *)((int)pfVar32 + (iVar17 - uVar36) * 2);
              }
            }
          }
        }
        else if (uVar36 != 0) {
          *pfVar35 = fVar58;
          pfVar35[1] = fVar51;
          if (uVar36 == 2) {
LAB_003457f6:
            uVar8 = uVar36;
          }
          else {
            pfVar35[2] = (float)unaff_d9;
            pfVar35[3] = fVar41;
            if (uVar36 == 4) goto LAB_003457f6;
            pfVar35[4] = fVar44;
            pfVar35[5] = (float)unaff_d10;
            if (uVar36 == 6) goto LAB_003457f6;
            pfVar35[6] = fVar45;
            pfVar35[7] = fVar43;
            uVar8 = 8;
          }
          if (uVar8 < uVar38) {
            iVar17 = uVar8 + 1;
            if (iVar17 < (int)(uVar38 - 7)) {
              pfVar9 = pfVar32 + ((uVar8 + local_27dc) - uVar36) + 0x13;
              pfVar30 = pfVar32 + uVar8 + local_27dc + 0x13;
              do {
                uVar40 = uVar8;
                HintPreloadData(pfVar9);
                HintPreloadData(pfVar30);
                pfVar30[-0x13] = pfVar9[-0x13];
                uVar8 = uVar40 + 8;
                pfVar30[-0x12] = pfVar9[-0x12];
                pfVar30[-0x11] = pfVar9[-0x11];
                pfVar30[-0x10] = pfVar9[-0x10];
                pfVar30[-0xf] = pfVar9[-0xf];
                pfVar30[-0xe] = pfVar9[-0xe];
                pfVar30[-0xd] = pfVar9[-0xd];
                pfVar30[-0xc] = pfVar9[-0xc];
                pfVar9 = pfVar9 + 8;
                pfVar30 = pfVar30 + 8;
              } while ((int)(uVar40 + 9) < (int)(uVar38 - 7));
              iVar17 = uVar40 + 9;
            }
            pfVar9 = pfVar32 + uVar8 + local_27dc;
            pfVar30 = pfVar32 + ((uVar8 + local_27dc) - uVar36);
            while( true ) {
              *pfVar9 = *pfVar30;
              if ((int)uVar38 <= iVar17) break;
              iVar17 = iVar17 + 1;
              pfVar9 = pfVar9 + 1;
              pfVar30 = pfVar30 + 1;
            }
          }
        }
LAB_0034465a:
        local_27dc = local_27dc + uVar38;
        local_27e0 = (float *)((int)local_27e0 + uVar36 * uVar37 * 2);
        iVar18 = iVar18 + uVar37;
        puVar24 = puVar24 + uVar37 * 4;
        pfVar35 = (float *)((int)pfVar35 + uVar37 * 4 * uVar36);
        bVar1 = iVar48 < *param_3;
        iVar48 = iVar48 + 1;
      } while (bVar1);
      unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar41);
      iVar56 = param_3[1];
    }
    if (0 < iVar56) {
      fVar64 = 0.0;
      pfVar9 = pfVar32 + iVar22 * uVar36;
      pfVar30 = pfVar6;
      piVar25 = piVar16;
      iVar14 = 1;
      pfVar35 = pfVar6;
      do {
        pfVar35 = (float *)((int)pfVar35 + uVar36 * 2);
        dVar49 = (double)VectorSignedToFloat(iVar14 + -1,(byte)(in_fpscr >> 0x16) & 3);
        if (local_27b8 == 3) {
          iVar48 = (int)(longlong)(dVar49 * dVar52);
          dVar53 = (double)VectorSignedToFloat(iVar48,(byte)(in_fpscr >> 0x16) & 3);
          uVar15 = in_fpscr & 0xfffffff;
          iVar48 = iVar48 - (uint)(dVar49 * dVar52 < dVar53);
          dVar53 = (double)VectorSignedToFloat(iVar14,(byte)(uVar15 >> 0x16) & 3);
          dVar49 = (double)VectorSignedToFloat(iVar48 + 1,(byte)(uVar15 >> 0x16) & 3);
          dVar53 = dVar53 - dVar49 * local_2770;
          fVar51 = (float)dVar53;
          uVar37 = uVar15 | (uint)(fVar51 == 0.0) << 0x1e;
          in_fpscr = uVar37 | (uint)(0.0 <= fVar51) << 0x1d;
          if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar37 >> 0x1e,0)) {
            fVar58 = 1.0;
            fVar51 = fVar64;
          }
          else {
            iVar56 = (int)dVar53;
            dVar49 = (double)VectorSignedToFloat(iVar56,(byte)(in_fpscr >> 0x16) & 3);
            fVar41 = (float)VectorSignedToFloat(iVar56 - (uint)((double)fVar51 < dVar49),
                                                (byte)(uVar15 >> 0x16) & 3);
            fVar58 = 1.0 - (fVar51 - fVar41);
            in_fpscr = uVar15;
            fVar51 = fVar51 - fVar41;
          }
          *piVar25 = iVar48;
        }
        else {
          dVar49 = (dVar49 + 0.5) * dVar52 - 0.5;
          fVar51 = (float)dVar49;
          iVar48 = (int)dVar49;
          dVar49 = (double)VectorSignedToFloat(iVar48,(byte)(in_fpscr >> 0x16) & 3);
          in_fpscr = in_fpscr & 0xfffffff;
          iVar48 = iVar48 - (uint)((double)fVar51 < dVar49);
          *piVar25 = iVar48;
          fVar58 = (float)VectorSignedToFloat(iVar48,(byte)(in_fpscr >> 0x16) & 3);
          fVar51 = fVar51 - fVar58;
          if (local_27b8 == 2) {
            fVar58 = fVar51 + 1.0;
            fVar41 = 1.0 - fVar51;
            fVar58 = ((fVar58 * -0.75 + 3.75) * fVar58 - 6.0) * fVar58 + 3.0;
            fVar51 = (fVar51 * 1.25 - 2.25) * fVar51 * fVar51 + 1.0;
            fVar41 = (fVar41 * 1.25 - 2.25) * fVar41 * fVar41 + 1.0;
            unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),fVar41);
            unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),
                                ((1.0 - fVar58) - fVar51) - fVar41);
          }
          else if (local_27b8 == 4) {
            if (1.1920929e-07 <= fVar51) {
              fVar51 = fVar51 + 3.0;
              dVar63 = (double)-fVar51 * 3.141592653589793 * 0.25;
              sincos(dVar63,&dStack_2718,&dStack_2720);
              dVar53 = (double)-(fVar51 - 2.0) * 3.141592653589793 * 0.25;
              dVar49 = (double)-(fVar51 - 3.0) * 3.141592653589793 * 0.25;
              dVar47 = (double)-(fVar51 - 1.0) * 3.141592653589793 * 0.25;
              dVar54 = (double)-(fVar51 - 4.0) * 3.141592653589793 * 0.25;
              dVar50 = (double)-(fVar51 - 5.0) * 3.141592653589793 * 0.25;
              fVar41 = (float)((dStack_2720 * -0.7071067811865476 + dStack_2718 * 0.7071067811865476
                               ) / (dVar49 * dVar49));
              dVar49 = (double)-(fVar51 - 6.0) * 3.141592653589793 * 0.25;
              dVar55 = (double)-(fVar51 - 7.0) * 3.141592653589793 * 0.25;
              fVar58 = (float)((dStack_2718 + dStack_2720 * 0.0) / (dVar63 * dVar63));
              fVar51 = (float)((dStack_2718 * -0.7071067811865476 +
                               dStack_2720 * -0.7071067811865476) / (dVar47 * dVar47));
              fVar43 = (float)((dStack_2720 * 0.0 - dStack_2718) / (dVar54 * dVar54));
              fVar60 = (float)((dStack_2720 + dStack_2718 * 0.0) / (dVar53 * dVar53));
              fVar61 = (float)((dStack_2718 * 0.7071067811865476 + dStack_2720 * 0.7071067811865476)
                              / (dVar50 * dVar50));
              fVar44 = (float)((dStack_2718 * 0.0 - dStack_2720) / (dVar49 * dVar49));
              fVar45 = (float)((dStack_2718 * -0.7071067811865476 + dStack_2720 * 0.7071067811865476
                               ) / (dVar55 * dVar55));
              fVar59 = 1.0 / (fVar58 + 0.0 + fVar51 + fVar60 + fVar41 + fVar43 + fVar61 + fVar44 +
                             fVar45);
              fVar58 = fVar59 * fVar58;
              fVar51 = fVar59 * fVar51;
              unaff_d9 = CONCAT44(fVar59 * fVar43,fVar59 * fVar60);
              unaff_d10 = CONCAT44(fVar59 * fVar44,fVar59 * fVar61);
              unaff_d8 = CONCAT44(fVar59 * fVar45,fVar59 * fVar41);
            }
            else {
              unaff_d10 = 0;
              unaff_d8 = 0x3f800000;
              unaff_d9 = 0;
              fVar51 = fVar64;
              fVar58 = fVar64;
            }
          }
          else {
            fVar58 = 1.0 - fVar51;
          }
        }
        fVar43 = (float)((ulonglong)unaff_d9 >> 0x20);
        fVar41 = (float)((ulonglong)unaff_d8 >> 0x20);
        fVar44 = (float)((ulonglong)unaff_d10 >> 0x20);
        if (uVar23 == 0) {
          if (uVar36 != 0) {
            iVar48 = VectorFloatToSigned((double)(fVar58 * 2048.0),(byte)(in_fpscr >> 0x16) & 3);
            if (iVar48 + 0x8000U < 0x10000) {
              uVar13 = (undefined2)iVar48;
            }
            else if (iVar48 < 1) {
              uVar13 = 0x8000;
            }
            else {
              uVar13 = 0x7fff;
            }
            HintPreloadData(pfVar35);
            *(undefined2 *)pfVar30 = uVar13;
            iVar48 = VectorFloatToSigned((double)(fVar51 * 2048.0),(byte)(in_fpscr >> 0x16) & 3);
            if (iVar48 + 0x8000U < 0x10000) {
              uVar13 = (undefined2)iVar48;
            }
            else if (iVar48 < 1) {
              uVar13 = 0x8000;
            }
            else {
              uVar13 = 0x7fff;
            }
            HintPreloadData((undefined2 *)((int)pfVar35 + 2));
            *(undefined2 *)((int)pfVar30 + 2) = uVar13;
            if (uVar36 != 2) {
              iVar48 = VectorFloatToSigned((double)((float)unaff_d9 * 2048.0),
                                           (byte)(in_fpscr >> 0x16) & 3);
              if (iVar48 + 0x8000U < 0x10000) {
                uVar13 = (undefined2)iVar48;
              }
              else if (iVar48 < 1) {
                uVar13 = 0x8000;
              }
              else {
                uVar13 = 0x7fff;
              }
              HintPreloadData(pfVar35 + 1);
              *(undefined2 *)(pfVar30 + 1) = uVar13;
              iVar48 = VectorFloatToSigned((double)((float)unaff_d8 * 2048.0),
                                           (byte)(in_fpscr >> 0x16) & 3);
              if (iVar48 + 0x8000U < 0x10000) {
                uVar13 = (undefined2)iVar48;
              }
              else if (iVar48 < 1) {
                uVar13 = 0x8000;
              }
              else {
                uVar13 = 0x7fff;
              }
              HintPreloadData((undefined2 *)((int)pfVar35 + 6));
              *(undefined2 *)((int)pfVar30 + 6) = uVar13;
              if (uVar36 != 4) {
                iVar48 = VectorFloatToSigned((double)(fVar43 * 2048.0),(byte)(in_fpscr >> 0x16) & 3)
                ;
                if (iVar48 + 0x8000U < 0x10000) {
                  uVar13 = (undefined2)iVar48;
                }
                else if (iVar48 < 1) {
                  uVar13 = 0x8000;
                }
                else {
                  uVar13 = 0x7fff;
                }
                *(undefined2 *)(pfVar30 + 2) = uVar13;
                iVar48 = VectorFloatToSigned((double)((float)unaff_d10 * 2048.0),
                                             (byte)(in_fpscr >> 0x16) & 3);
                if (iVar48 + 0x8000U < 0x10000) {
                  uVar13 = (undefined2)iVar48;
                }
                else if (iVar48 < 1) {
                  uVar13 = 0x8000;
                }
                else {
                  uVar13 = 0x7fff;
                }
                *(undefined2 *)((int)pfVar30 + 10) = uVar13;
                if (uVar36 != 6) {
                  iVar48 = VectorFloatToSigned((double)(fVar44 * 2048.0),
                                               (byte)(in_fpscr >> 0x16) & 3);
                  if (iVar48 + 0x8000U < 0x10000) {
                    uVar13 = (undefined2)iVar48;
                  }
                  else if (iVar48 < 1) {
                    uVar13 = 0x8000;
                  }
                  else {
                    uVar13 = 0x7fff;
                  }
                  *(undefined2 *)(pfVar30 + 3) = uVar13;
                  iVar48 = VectorFloatToSigned((double)(fVar41 * 2048.0),
                                               (byte)(in_fpscr >> 0x16) & 3);
                  if (iVar48 + 0x8000U < 0x10000) {
                    uVar13 = (undefined2)iVar48;
                  }
                  else if (iVar48 < 1) {
                    uVar13 = 0x8000;
                  }
                  else {
                    uVar13 = 0x7fff;
                  }
                  *(undefined2 *)((int)pfVar30 + 0xe) = uVar13;
                }
              }
            }
          }
        }
        else if (uVar36 != 0) {
          *pfVar9 = fVar58;
          pfVar9[1] = fVar51;
          if (uVar36 != 2) {
            pfVar9[2] = (float)unaff_d9;
            pfVar9[3] = (float)unaff_d8;
            if (uVar36 != 4) {
              pfVar9[4] = fVar43;
              pfVar9[5] = (float)unaff_d10;
              if (uVar36 != 6) {
                pfVar9[6] = fVar44;
                pfVar9[7] = fVar41;
              }
            }
          }
        }
        pfVar30 = (float *)((int)pfVar30 + uVar36 * 2);
        piVar25 = piVar25 + 1;
        pfVar9 = pfVar9 + uVar36;
        bVar1 = iVar14 < param_3[1];
        iVar14 = iVar14 + 1;
      } while (bVar1);
    }
    if (uVar23 != 0) {
      pfVar6 = pfVar32 + iVar22 * uVar36;
    }
    (*local_274c)(&local_250c,auStack_24d4,puVar5,pfVar32,piVar16,pfVar6,local_2774,local_2794,
                  uVar36);
    puVar5 = puStack_211c;
    if (puStack_211c == (undefined1 *)0x0 || puStack_211c == local_2114) goto LAB_00344ee8;
  }
  operator_delete__(puVar5);
LAB_00344ee8:
  FUN_00050150(auStack_24d4);
  FUN_00050150(&local_250c);
  return;
}

