// rea decompile_all
// name: FUN_001ab040
// address: 0x1ab040
// body: available
// range: 0x1ab040-0x1ab0a9 inclusive
// range: 0x1ab26e-0x1ab283 inclusive
// range: 0x1ab292-0x1ab29f inclusive
// range: 0x1ab2ae-0x1ab2b9 inclusive
// range: 0x1ab2fa-0x1ab2ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ab040(int param_1,undefined4 param_2,int param_3,undefined4 param_4,uint param_5,
                 int param_6,int param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  int extraout_r1_06;
  int extraout_r1_07;
  undefined4 extraout_r1_08;
  undefined4 extraout_r1_09;
  undefined4 extraout_r1_10;
  undefined4 extraout_r1_11;
  undefined4 extraout_r1_12;
  undefined4 extraout_r1_13;
  undefined4 extraout_r1_14;
  int extraout_r1_15;
  int extraout_r1_16;
  undefined4 extraout_r1_17;
  undefined4 extraout_r1_18;
  undefined4 extraout_r1_19;
  undefined4 extraout_r1_20;
  undefined4 extraout_r1_21;
  undefined4 extraout_r1_22;
  undefined4 extraout_r1_23;
  undefined4 extraout_r1_24;
  undefined4 extraout_r1_25;
  undefined4 extraout_r1_26;
  undefined4 extraout_r1_27;
  undefined4 extraout_r1_28;
  undefined4 extraout_r1_29;
  undefined4 extraout_r1_30;
  undefined4 extraout_r1_31;
  undefined4 extraout_r1_32;
  undefined4 extraout_r1_33;
  undefined4 extraout_r1_34;
  undefined4 extraout_r1_35;
  undefined4 extraout_r1_36;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  char *pcVar14;
  uint uVar15;
  int iVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  undefined4 *puVar23;
  undefined4 uVar24;
  int *piVar25;
  undefined4 unaff_r4;
  undefined4 uVar26;
  int *unaff_r5;
  undefined4 uVar27;
  int *piVar28;
  undefined4 uVar29;
  int iVar30;
  uint uVar31;
  undefined4 uVar32;
  int unaff_r7;
  undefined4 *unaff_r8;
  uint uVar33;
  int unaff_r9;
  undefined4 unaff_r10;
  double dVar34;
  double dVar35;
  double dVar36;
  int in_stack_00000030;
  int in_stack_00000034;
  int *in_stack_00000038;
  double *in_stack_0000003c;
  uint in_stack_00000044;
  uint in_stack_00000048;
  int *in_stack_0000004c;
  int in_stack_00000050;
  int in_stack_00000054;
  int in_stack_00000058;
  int *in_stack_0000005c;
  char *in_stack_00000064;
  uint in_stack_00000068;
  int in_stack_0000006c;
  uint in_stack_00000070;
  int *in_stack_00000078;
  double *in_stack_0000007c;
  undefined4 uStack00000084;
  
code_r0x001ab040:
  iVar9 = __aeabi_uidiv(unaff_r10,unaff_r4);
  param_5 = param_5 + unaff_r5[-1] * iVar9 + param_3 * param_1 + unaff_r7;
  __aeabi_uidivmod(unaff_r10,unaff_r4);
  uVar10 = extraout_r1_35;
  if (unaff_r9 - 9U < 8) {
LAB_001ab078:
    puVar23 = (undefined4 *)(in_stack_00000058 + param_7 * 4);
    piVar28 = in_stack_0000005c + param_7;
    do {
      puVar23 = puVar23 + -1;
      uVar27 = *puVar23;
      iVar9 = __aeabi_uidiv(uVar10,uVar27);
      piVar28 = piVar28 + -1;
      param_5 = *piVar28 * iVar9 + param_5;
      __aeabi_uidivmod(uVar10,uVar27);
      uVar10 = extraout_r1_36;
    } while (piVar28 != in_stack_0000005c);
LAB_001aaa7e:
    do {
      iVar9 = param_5 << 3;
LAB_001aaa82:
      while( true ) {
        in_stack_00000030 = in_stack_00000030 + 8;
        param_6 = param_6 + 1;
        *(double *)(in_stack_00000050 + iVar9) =
             *(double *)(in_stack_00000050 + iVar9) + *in_stack_0000003c;
        if (param_6 == in_stack_00000034) {
          do {
            pcVar14 = in_stack_00000064 + 0x54;
            in_stack_00000068 = in_stack_00000068 + 1;
            if (in_stack_00000070 <= in_stack_00000068) {
              dVar36 = *in_stack_0000007c;
              if (dVar36 != 0.0) {
                pcVar14 = *(char **)(*in_stack_00000078 + in_stack_0000006c * 4);
                if (*pcVar14 == '\0') {
                  piVar28 = (int *)(pcVar14 + 4);
                }
                else {
                  piVar28 = (int *)(pcVar14 + 0x2c);
                }
                if (in_stack_00000034 != 0) {
                  uVar33 = 0;
                  do {
                    FUN_001aa030(in_stack_00000038,uVar33,&uStack00000084);
                    dVar35 = *(double *)(*in_stack_00000038 + uStack00000084 * 8);
                    FUN_001aa030(piVar28,uVar33,&uStack00000084);
                    uVar31 = uVar33 + 1;
                    dVar34 = *(double *)(*piVar28 + uStack00000084 * 8);
                    FUN_001aa030(in_stack_00000038,uVar33,&uStack00000084);
                    uVar15 = in_stack_00000038[6];
                    *(double *)(*in_stack_00000038 + uStack00000084 * 8) =
                         dVar36 * dVar35 + (1.0 - dVar36) * dVar34;
                    uVar33 = uVar31;
                  } while (uVar31 < uVar15);
                }
              }
              return;
            }
            HintPreloadData(pcVar14);
            if (*in_stack_00000064 == '\0') {
              in_stack_0000004c = (int *)(in_stack_00000064 + 0x2c);
            }
            else {
              in_stack_0000004c = (int *)(in_stack_00000064 + 4);
            }
            in_stack_00000064 = pcVar14;
          } while (in_stack_00000034 == 0);
          in_stack_00000050 = *in_stack_00000038;
          in_stack_00000054 = *in_stack_0000004c;
          in_stack_00000030 = 0;
          param_6 = 0;
          in_stack_00000044 = (uint)*(byte *)(in_stack_00000038 + 8);
          in_stack_00000048 = (uint)*(byte *)(in_stack_0000004c + 8);
        }
        if (in_stack_00000048 == 0) {
          if (in_stack_0000004c[7] == 0) {
            uVar33 = in_stack_0000004c[5];
            iVar9 = 0;
            if (uVar33 != 0) {
              iVar9 = in_stack_0000004c[3];
              iVar16 = in_stack_0000004c[4];
              if (uVar33 < 9) {
                uVar15 = 0;
                param_5 = 0;
                iVar1 = param_6;
              }
              else {
                uVar15 = (uVar33 - 9 & 0xfffffff8) + 8;
                param_5 = in_stack_00000048;
                uVar31 = 0;
                piVar28 = (int *)(iVar16 + 0x1c);
                puVar23 = (undefined4 *)(iVar9 + 0x1c);
                iVar1 = param_6;
                do {
                  uVar17 = puVar23[-7];
                  HintPreloadData(puVar23);
                  uVar31 = uVar31 + 8;
                  HintPreloadData(piVar28);
                  __aeabi_uidivmod(iVar1,uVar17);
                  uVar10 = puVar23[-6];
                  __aeabi_uidivmod(extraout_r1,uVar10);
                  uVar18 = puVar23[-5];
                  __aeabi_uidivmod(extraout_r1_00,uVar18);
                  uVar27 = puVar23[-4];
                  __aeabi_uidivmod(extraout_r1_01,uVar27);
                  uVar29 = puVar23[-3];
                  __aeabi_uidivmod(extraout_r1_02,uVar29);
                  uVar26 = puVar23[-2];
                  __aeabi_uidivmod(extraout_r1_03,uVar26);
                  uVar24 = puVar23[-1];
                  __aeabi_uidivmod(extraout_r1_04,uVar24);
                  uVar19 = *puVar23;
                  iVar1 = __aeabi_uidiv(iVar1,uVar17);
                  iVar20 = piVar28[-7];
                  iVar2 = __aeabi_uidiv(extraout_r1,uVar10);
                  iVar21 = piVar28[-6];
                  iVar3 = __aeabi_uidiv(extraout_r1_00,uVar18);
                  iVar11 = piVar28[-5];
                  iVar4 = __aeabi_uidiv(extraout_r1_01,uVar27);
                  iVar12 = piVar28[-4];
                  iVar5 = __aeabi_uidiv(extraout_r1_02,uVar29);
                  iVar30 = piVar28[-3];
                  iVar6 = __aeabi_uidiv(extraout_r1_03,uVar26);
                  iVar22 = piVar28[-2];
                  iVar7 = __aeabi_uidiv(extraout_r1_04,uVar24);
                  iVar13 = piVar28[-1];
                  iVar8 = __aeabi_uidiv(extraout_r1_05,uVar19);
                  param_5 = param_5 + *piVar28 * iVar8 +
                                      iVar13 * iVar7 +
                                      iVar22 * iVar6 +
                                      iVar30 * iVar5 +
                                      iVar12 * iVar4 +
                                      iVar11 * iVar3 + iVar21 * iVar2 + iVar20 * iVar1;
                  __aeabi_uidivmod(extraout_r1_05,uVar19);
                  piVar28 = piVar28 + 8;
                  puVar23 = puVar23 + 8;
                  iVar1 = extraout_r1_06;
                } while (uVar31 != uVar15);
                iVar1 = extraout_r1_06;
              }
              puVar23 = (undefined4 *)(iVar9 + uVar15 * 4);
              piVar28 = (int *)(iVar16 + uVar15 * 4);
              do {
                uVar10 = *puVar23;
                iVar16 = *piVar28;
                uVar15 = uVar15 + 1;
                iVar9 = __aeabi_uidiv(iVar1,uVar10);
                param_5 = iVar16 * iVar9 + param_5;
                __aeabi_uidivmod(iVar1,uVar10);
                puVar23 = puVar23 + 1;
                piVar28 = piVar28 + 1;
                iVar1 = extraout_r1_07;
              } while (uVar15 < uVar33);
              iVar9 = param_5 * 8;
            }
          }
          else {
            iVar16 = in_stack_0000004c[5];
            iVar9 = 0;
            if (iVar16 != 0) {
              iVar1 = in_stack_0000004c[3];
              param_7 = iVar16 + -1;
              piVar28 = (int *)in_stack_0000004c[4];
              uVar10 = *(undefined4 *)(iVar1 + param_7 * 4);
              iVar9 = __aeabi_uidiv(param_6,uVar10);
              param_5 = piVar28[param_7] * iVar9;
              __aeabi_uidivmod(param_6,uVar10);
              if (param_7 != 0) {
                if (iVar16 - 2U < 8) {
                  uVar10 = extraout_r1_17;
                }
                else {
                  puVar23 = (undefined4 *)(param_7 * 4 + 4 + iVar1);
                  piVar25 = piVar28 + iVar16;
                  iVar9 = param_7;
                  uVar10 = extraout_r1_17;
                  do {
                    uVar24 = puVar23[-2];
                    HintPreloadData(piVar25 + -9);
                    HintPreloadData(puVar23 + -9);
                    param_7 = iVar9 + -8;
                    __aeabi_uidivmod(uVar10,uVar24);
                    uVar18 = puVar23[-3];
                    __aeabi_uidivmod(extraout_r1_18,uVar18);
                    uVar27 = puVar23[-4];
                    __aeabi_uidivmod(extraout_r1_19,uVar27);
                    uVar17 = puVar23[-5];
                    __aeabi_uidivmod(extraout_r1_20,uVar17);
                    uVar32 = puVar23[-6];
                    __aeabi_uidivmod(extraout_r1_21,uVar32);
                    uVar29 = puVar23[-7];
                    __aeabi_uidivmod(extraout_r1_22,uVar29);
                    uVar26 = puVar23[-8];
                    __aeabi_uidivmod(extraout_r1_23,uVar26);
                    uVar19 = puVar23[-9];
                    iVar16 = __aeabi_uidiv(extraout_r1_18,uVar18);
                    iVar12 = piVar25[-3];
                    iVar2 = __aeabi_uidiv(uVar10,uVar24);
                    iVar11 = piVar25[-2];
                    iVar3 = __aeabi_uidiv(extraout_r1_19,uVar27);
                    iVar13 = piVar25[-4];
                    iVar4 = __aeabi_uidiv(extraout_r1_20,uVar17);
                    iVar22 = piVar25[-5];
                    iVar5 = __aeabi_uidiv(extraout_r1_21,uVar32);
                    iVar30 = piVar25[-6];
                    iVar6 = __aeabi_uidiv(extraout_r1_22,uVar29);
                    iVar21 = piVar25[-7];
                    iVar7 = __aeabi_uidiv(extraout_r1_23,uVar26);
                    iVar20 = piVar25[-8];
                    iVar8 = __aeabi_uidiv(extraout_r1_24,uVar19);
                    param_5 = param_5 + piVar25[-9] * iVar8 +
                                        iVar20 * iVar7 +
                                        iVar21 * iVar6 +
                                        iVar30 * iVar5 +
                                        iVar22 * iVar4 +
                                        iVar13 * iVar3 + iVar11 * iVar2 + iVar12 * iVar16;
                    __aeabi_uidivmod(extraout_r1_24,uVar19);
                    uVar33 = iVar9 - 9;
                    puVar23 = puVar23 + -8;
                    piVar25 = piVar25 + -8;
                    iVar9 = param_7;
                    uVar10 = extraout_r1_25;
                  } while (7 < uVar33);
                }
                puVar23 = (undefined4 *)(iVar1 + param_7 * 4);
                piVar25 = piVar28 + param_7;
                do {
                  puVar23 = puVar23 + -1;
                  uVar27 = *puVar23;
                  iVar9 = __aeabi_uidiv(uVar10,uVar27);
                  piVar25 = piVar25 + -1;
                  param_5 = *piVar25 * iVar9 + param_5;
                  __aeabi_uidivmod(uVar10,uVar27);
                  uVar10 = extraout_r1_26;
                } while (piVar25 != piVar28);
              }
              iVar9 = param_5 << 3;
            }
          }
        }
        else {
          iVar9 = in_stack_00000030;
        }
        in_stack_0000003c = (double *)(in_stack_00000054 + iVar9);
        if (in_stack_00000044 == 0) break;
        iVar9 = in_stack_00000030;
      }
      if (in_stack_00000038[7] != 0) {
        iVar16 = in_stack_00000038[5];
        iVar9 = 0;
        if (iVar16 != 0) goto code_r0x001aaefe;
        goto LAB_001aaa82;
      }
      uVar33 = in_stack_00000038[5];
      iVar9 = 0;
      if (uVar33 == 0) goto LAB_001aaa82;
      iVar9 = in_stack_00000038[4];
      iVar16 = in_stack_00000038[3];
      if (uVar33 < 9) {
        uVar15 = 0;
        param_5 = 0;
        iVar1 = param_6;
      }
      else {
        uVar15 = (uVar33 - 9 & 0xfffffff8) + 8;
        param_5 = in_stack_00000044;
        uVar31 = 0;
        piVar28 = (int *)(iVar9 + 0x1c);
        puVar23 = (undefined4 *)(iVar16 + 0x1c);
        iVar1 = param_6;
        do {
          uVar17 = puVar23[-7];
          HintPreloadData(puVar23);
          uVar31 = uVar31 + 8;
          HintPreloadData(piVar28);
          __aeabi_uidivmod(iVar1,uVar17);
          uVar10 = puVar23[-6];
          __aeabi_uidivmod(extraout_r1_08,uVar10);
          uVar18 = puVar23[-5];
          __aeabi_uidivmod(extraout_r1_09,uVar18);
          uVar27 = puVar23[-4];
          __aeabi_uidivmod(extraout_r1_10,uVar27);
          uVar29 = puVar23[-3];
          __aeabi_uidivmod(extraout_r1_11,uVar29);
          uVar26 = puVar23[-2];
          __aeabi_uidivmod(extraout_r1_12,uVar26);
          uVar24 = puVar23[-1];
          __aeabi_uidivmod(extraout_r1_13,uVar24);
          uVar19 = *puVar23;
          iVar1 = __aeabi_uidiv(iVar1,uVar17);
          iVar20 = piVar28[-7];
          iVar2 = __aeabi_uidiv(extraout_r1_08,uVar10);
          iVar21 = piVar28[-6];
          iVar3 = __aeabi_uidiv(extraout_r1_09,uVar18);
          iVar11 = piVar28[-5];
          iVar4 = __aeabi_uidiv(extraout_r1_10,uVar27);
          iVar12 = piVar28[-4];
          iVar5 = __aeabi_uidiv(extraout_r1_11,uVar29);
          iVar30 = piVar28[-3];
          iVar6 = __aeabi_uidiv(extraout_r1_12,uVar26);
          iVar22 = piVar28[-2];
          iVar7 = __aeabi_uidiv(extraout_r1_13,uVar24);
          iVar13 = piVar28[-1];
          iVar8 = __aeabi_uidiv(extraout_r1_14,uVar19);
          param_5 = param_5 + *piVar28 * iVar8 +
                              iVar13 * iVar7 +
                              iVar22 * iVar6 +
                              iVar30 * iVar5 +
                              iVar12 * iVar4 + iVar11 * iVar3 + iVar21 * iVar2 + iVar20 * iVar1;
          __aeabi_uidivmod(extraout_r1_14,uVar19);
          piVar28 = piVar28 + 8;
          puVar23 = puVar23 + 8;
          iVar1 = extraout_r1_15;
        } while (uVar31 != uVar15);
        iVar1 = extraout_r1_15;
      }
      puVar23 = (undefined4 *)(iVar16 + uVar15 * 4);
      piVar28 = (int *)(iVar9 + uVar15 * 4);
      do {
        uVar10 = *puVar23;
        iVar16 = *piVar28;
        uVar15 = uVar15 + 1;
        iVar9 = __aeabi_uidiv(iVar1,uVar10);
        param_5 = iVar16 * iVar9 + param_5;
        __aeabi_uidivmod(iVar1,uVar10);
        puVar23 = puVar23 + 1;
        piVar28 = piVar28 + 1;
        iVar1 = extraout_r1_16;
      } while (uVar15 < uVar33);
    } while( true );
  }
  goto LAB_001aaf56;
code_r0x001aaefe:
  in_stack_00000058 = in_stack_00000038[3];
  param_7 = iVar16 + -1;
  in_stack_0000005c = (int *)in_stack_00000038[4];
  uVar10 = *(undefined4 *)(in_stack_00000058 + param_7 * 4);
  iVar9 = __aeabi_uidiv(param_6,uVar10);
  param_5 = in_stack_0000005c[param_7] * iVar9;
  __aeabi_uidivmod(param_6,uVar10);
  if (param_7 != 0) goto code_r0x001aaf38;
  goto LAB_001aaa7e;
code_r0x001aaf38:
  if (7 < iVar16 - 2U) goto code_r0x001aaf42;
  uVar10 = extraout_r1_27;
  goto LAB_001ab078;
code_r0x001aaf42:
  unaff_r5 = in_stack_0000005c + iVar16;
  unaff_r8 = (undefined4 *)(in_stack_00000058 + param_7 * 4 + 4);
  uVar10 = extraout_r1_27;
LAB_001aaf56:
  uVar17 = unaff_r8[-2];
  HintPreloadData(unaff_r5 + -9);
  HintPreloadData(unaff_r8 + -9);
  __aeabi_uidivmod(uVar10,uVar17);
  uVar27 = unaff_r8[-3];
  __aeabi_uidivmod(extraout_r1_28,uVar27);
  uVar18 = unaff_r8[-4];
  __aeabi_uidivmod(extraout_r1_29,uVar18);
  uVar19 = unaff_r8[-5];
  __aeabi_uidivmod(extraout_r1_30,uVar19);
  uVar26 = unaff_r8[-6];
  __aeabi_uidivmod(extraout_r1_31,uVar26);
  uVar29 = unaff_r8[-7];
  __aeabi_uidivmod(extraout_r1_32,uVar29);
  uVar24 = unaff_r8[-8];
  __aeabi_uidivmod(extraout_r1_33,uVar24);
  unaff_r4 = unaff_r8[-9];
  iVar9 = __aeabi_uidiv(uVar10,uVar17);
  iVar6 = unaff_r5[-2];
  iVar16 = __aeabi_uidiv(extraout_r1_28,uVar27);
  iVar7 = unaff_r5[-3];
  iVar1 = __aeabi_uidiv(extraout_r1_29,uVar18);
  iVar5 = unaff_r5[-4];
  iVar2 = __aeabi_uidiv(extraout_r1_30,uVar19);
  iVar8 = unaff_r5[-5];
  iVar3 = __aeabi_uidiv(extraout_r1_31,uVar26);
  iVar11 = unaff_r5[-6];
  iVar4 = __aeabi_uidiv(extraout_r1_32,uVar29);
  unaff_r7 = unaff_r5[-7] * iVar4 +
             iVar11 * iVar3 + iVar8 * iVar2 + iVar5 * iVar1 + iVar7 * iVar16 + iVar6 * iVar9;
  param_1 = __aeabi_uidiv(extraout_r1_33,uVar24);
  param_3 = unaff_r5[-8];
  unaff_r5 = unaff_r5 + -8;
  unaff_r8 = unaff_r8 + -8;
  unaff_r9 = param_7;
  unaff_r10 = extraout_r1_34;
  param_7 = param_7 + -8;
  goto code_r0x001ab040;
}

