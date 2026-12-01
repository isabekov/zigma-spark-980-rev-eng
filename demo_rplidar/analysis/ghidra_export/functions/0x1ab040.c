
int * FUN_001ab040(uint param_1,undefined4 param_2,int param_3,undefined4 param_4,uint param_5,
                  uint param_6,int param_7)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  char *pcVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  uint *puVar24;
  uint uVar25;
  int *piVar26;
  uint uVar27;
  uint unaff_r4;
  uint uVar28;
  int *unaff_r5;
  uint uVar29;
  int *piVar30;
  uint uVar31;
  int iVar32;
  int unaff_r7;
  uint uVar33;
  uint *unaff_r8;
  int unaff_r9;
  uint unaff_r10;
  double dVar34;
  double dVar35;
  double dVar36;
  ulonglong uVar37;
  int in_stack_00000030;
  uint in_stack_00000034;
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
  uint uStack00000084;
  
code_r0x001ab040:
  uVar8 = __aeabi_uidiv(unaff_r10,unaff_r4);
  param_5 = param_5 + unaff_r5[-1] * uVar8 + param_3 * param_1 + unaff_r7;
  uVar37 = __aeabi_uidivmod(unaff_r10,unaff_r4);
  uVar8 = (uint)(uVar37 >> 0x20);
  if (unaff_r9 - 9U < 8) {
LAB_001ab078:
    puVar24 = (uint *)((uint *)(in_stack_00000058 + param_7 * 4));
    piVar30 = (int *)(in_stack_0000005c + param_7);
    do {
      puVar24 = (uint *)(puVar24 + -1);
      uVar29 = *puVar24;
      uVar9 = __aeabi_uidiv(uVar8,uVar29);
      piVar30 = (int *)(piVar30 + -1);
      param_5 = *piVar30 * uVar9 + param_5;
      uVar37 = __aeabi_uidivmod(uVar8,uVar29);
      uVar8 = (uint)(uVar37 >> 0x20);
      piVar7 = (int *)((int *)uVar37);
    } while (piVar30 != in_stack_0000005c);
LAB_001aaa7e:
    do {
      iVar16 = param_5 << 3;
LAB_001aaa82:
      while( true ) {
        in_stack_00000030 = in_stack_00000030 + 8;
        param_6 = param_6 + 1;
        *(double *)(in_stack_00000050 + iVar16) =
             *(double *)(in_stack_00000050 + iVar16) + *in_stack_0000003c;
        if (param_6 == in_stack_00000034) {
          do {
            pcVar15 = (char *)(in_stack_00000064 + 0x54);
            in_stack_00000068 = in_stack_00000068 + 1;
            if (in_stack_00000070 <= in_stack_00000068) {
              dVar36 = *in_stack_0000007c;
              if (dVar36 != 0.0) {
                pcVar15 = (char *)(*(char **)(*in_stack_00000078 + in_stack_0000006c * 4));
                if (*pcVar15 == '\0') {
                  piVar30 = (int *)((int *)(pcVar15 + 4));
                }
                else {
                  piVar30 = (int *)((int *)(pcVar15 + 0x2c));
                }
                if (in_stack_00000034 != 0) {
                  uVar8 = 0;
                  do {
                    FUN_001aa030((int)((int)in_stack_00000038),(uint)(uVar8),(uint *)(&uStack00000084));
                    dVar35 = *(double *)(*in_stack_00000038 + uStack00000084 * 8);
                    FUN_001aa030((int)((int)piVar30),(uint)(uVar8),(uint *)(&uStack00000084));
                    uVar29 = uVar8 + 1;
                    dVar34 = *(double *)(*piVar30 + uStack00000084 * 8);
                    piVar7 = (int *)((int *)FUN_001aa030((int)((int)in_stack_00000038),(uint)(uVar8),(uint *)(&uStack00000084)));
                    uVar9 = in_stack_00000038[6];
                    *(double *)(*in_stack_00000038 + uStack00000084 * 8) =
                         dVar36 * dVar35 + (1.0 - dVar36) * dVar34;
                    uVar8 = uVar29;
                  } while (uVar29 < uVar9);
                }
              }
              return (int *)(piVar7);
            }
            HintPreloadData(pcVar15);
            if (*in_stack_00000064 == '\0') {
              in_stack_0000004c = (int *)((int *)(in_stack_00000064 + 0x2c));
            }
            else {
              in_stack_0000004c = (int *)((int *)(in_stack_00000064 + 4));
            }
            in_stack_00000064 = (char *)(pcVar15);
          } while (in_stack_00000034 == 0);
          in_stack_00000050 = *in_stack_00000038;
          in_stack_00000054 = *in_stack_0000004c;
          in_stack_00000030 = 0;
          param_6 = 0;
          in_stack_00000044 = (uint)*(byte *)(in_stack_00000038 + 8);
          in_stack_00000048 = (uint)*(byte *)(in_stack_0000004c + 8);
          piVar7 = (int *)(in_stack_0000004c);
        }
        if (in_stack_00000048 == 0) {
          if (in_stack_0000004c[7] == 0) {
            uVar8 = in_stack_0000004c[5];
            iVar16 = 0;
            if (uVar8 != 0) {
              iVar16 = in_stack_0000004c[3];
              iVar17 = in_stack_0000004c[4];
              if (uVar8 < 9) {
                uVar9 = 0;
                param_5 = 0;
                uVar29 = param_6;
              }
              else {
                uVar9 = (uVar8 - 9 & 0xfffffff8) + 8;
                param_5 = in_stack_00000048;
                uVar33 = 0;
                piVar30 = (int *)((int *)(iVar17 + 0x1c));
                puVar24 = (uint *)((uint *)(iVar16 + 0x1c));
                uVar29 = param_6;
                do {
                  uVar18 = puVar24[-7];
                  HintPreloadData(puVar24);
                  uVar33 = uVar33 + 8;
                  HintPreloadData(piVar30);
                  uVar37 = __aeabi_uidivmod(uVar29,uVar18);
                  uVar1 = (uint)(uVar37 >> 0x20);
                  uVar10 = puVar24[-6];
                  uVar37 = __aeabi_uidivmod(uVar1,uVar10);
                  uVar2 = (uint)(uVar37 >> 0x20);
                  uVar19 = puVar24[-5];
                  uVar37 = __aeabi_uidivmod(uVar2,uVar19);
                  uVar3 = (uint)(uVar37 >> 0x20);
                  uVar11 = puVar24[-4];
                  uVar37 = __aeabi_uidivmod(uVar3,uVar11);
                  uVar4 = (uint)(uVar37 >> 0x20);
                  uVar31 = puVar24[-3];
                  uVar37 = __aeabi_uidivmod(uVar4,uVar31);
                  uVar5 = (uint)(uVar37 >> 0x20);
                  uVar28 = puVar24[-2];
                  uVar37 = __aeabi_uidivmod(uVar5,uVar28);
                  uVar6 = (uint)(uVar37 >> 0x20);
                  uVar25 = puVar24[-1];
                  uVar37 = __aeabi_uidivmod(uVar6,uVar25);
                  uVar27 = (uint)(uVar37 >> 0x20);
                  uVar20 = *puVar24;
                  uVar29 = __aeabi_uidiv(uVar29,uVar18);
                  iVar21 = piVar30[-7];
                  uVar1 = __aeabi_uidiv(uVar1,uVar10);
                  iVar22 = piVar30[-6];
                  uVar2 = __aeabi_uidiv(uVar2,uVar19);
                  iVar12 = piVar30[-5];
                  uVar3 = __aeabi_uidiv(uVar3,uVar11);
                  iVar13 = piVar30[-4];
                  uVar4 = __aeabi_uidiv(uVar4,uVar31);
                  iVar32 = piVar30[-3];
                  uVar5 = __aeabi_uidiv(uVar5,uVar28);
                  iVar23 = piVar30[-2];
                  uVar6 = __aeabi_uidiv(uVar6,uVar25);
                  iVar14 = piVar30[-1];
                  uVar10 = __aeabi_uidiv(uVar27,uVar20);
                  param_5 = param_5 + *piVar30 * uVar10 +
                                      iVar14 * uVar6 +
                                      iVar23 * uVar5 +
                                      iVar32 * uVar4 +
                                      iVar13 * uVar3 +
                                      iVar12 * uVar2 + iVar22 * uVar1 + iVar21 * uVar29;
                  uVar37 = __aeabi_uidivmod(uVar27,uVar20);
                  uVar29 = (uint)(uVar37 >> 0x20);
                  piVar30 = (int *)(piVar30 + 8);
                  puVar24 = (uint *)(puVar24 + 8);
                } while (uVar33 != uVar9);
              }
              puVar24 = (uint *)((uint *)(iVar16 + uVar9 * 4));
              piVar30 = (int *)((int *)(iVar17 + uVar9 * 4));
              do {
                uVar1 = *puVar24;
                iVar16 = *piVar30;
                uVar9 = uVar9 + 1;
                uVar33 = __aeabi_uidiv(uVar29,uVar1);
                param_5 = iVar16 * uVar33 + param_5;
                uVar37 = __aeabi_uidivmod(uVar29,uVar1);
                uVar29 = (uint)(uVar37 >> 0x20);
                piVar7 = (int *)((int *)uVar37);
                puVar24 = (uint *)(puVar24 + 1);
                piVar30 = (int *)(piVar30 + 1);
              } while (uVar9 < uVar8);
              iVar16 = param_5 * 8;
            }
          }
          else {
            iVar17 = in_stack_0000004c[5];
            iVar16 = 0;
            if (iVar17 != 0) {
              iVar16 = in_stack_0000004c[3];
              param_7 = iVar17 + -1;
              piVar30 = (int *)((int *)in_stack_0000004c[4]);
              uVar9 = *(uint *)(iVar16 + param_7 * 4);
              uVar8 = __aeabi_uidiv(param_6,uVar9);
              param_5 = piVar30[param_7] * uVar8;
              uVar37 = __aeabi_uidivmod(param_6,uVar9);
              uVar8 = (uint)(uVar37 >> 0x20);
              piVar7 = (int *)((int *)uVar37);
              if (param_7 != 0) {
                if (7 < iVar17 - 2U) {
                  puVar24 = (uint *)((uint *)(param_7 * 4 + 4 + iVar16));
                  piVar7 = (int *)(piVar30 + iVar17);
                  iVar17 = param_7;
                  do {
                    uVar11 = puVar24[-2];
                    HintPreloadData(piVar7 + -9);
                    HintPreloadData(puVar24 + -9);
                    param_7 = iVar17 + -8;
                    uVar37 = __aeabi_uidivmod(uVar8,uVar11);
                    uVar33 = (uint)(uVar37 >> 0x20);
                    uVar10 = puVar24[-3];
                    uVar37 = __aeabi_uidivmod(uVar33,uVar10);
                    uVar1 = (uint)(uVar37 >> 0x20);
                    uVar9 = puVar24[-4];
                    uVar37 = __aeabi_uidivmod(uVar1,uVar9);
                    uVar2 = (uint)(uVar37 >> 0x20);
                    uVar29 = puVar24[-5];
                    uVar37 = __aeabi_uidivmod(uVar2,uVar29);
                    uVar3 = (uint)(uVar37 >> 0x20);
                    uVar20 = puVar24[-6];
                    uVar37 = __aeabi_uidivmod(uVar3,uVar20);
                    uVar4 = (uint)(uVar37 >> 0x20);
                    uVar19 = puVar24[-7];
                    uVar37 = __aeabi_uidivmod(uVar4,uVar19);
                    uVar5 = (uint)(uVar37 >> 0x20);
                    uVar18 = puVar24[-8];
                    uVar37 = __aeabi_uidivmod(uVar5,uVar18);
                    uVar6 = (uint)(uVar37 >> 0x20);
                    uVar27 = puVar24[-9];
                    uVar33 = __aeabi_uidiv(uVar33,uVar10);
                    iVar13 = piVar7[-3];
                    uVar8 = __aeabi_uidiv(uVar8,uVar11);
                    iVar12 = piVar7[-2];
                    uVar9 = __aeabi_uidiv(uVar1,uVar9);
                    iVar14 = piVar7[-4];
                    uVar29 = __aeabi_uidiv(uVar2,uVar29);
                    iVar23 = piVar7[-5];
                    uVar1 = __aeabi_uidiv(uVar3,uVar20);
                    iVar32 = piVar7[-6];
                    uVar2 = __aeabi_uidiv(uVar4,uVar19);
                    iVar22 = piVar7[-7];
                    uVar3 = __aeabi_uidiv(uVar5,uVar18);
                    iVar21 = piVar7[-8];
                    uVar4 = __aeabi_uidiv(uVar6,uVar27);
                    param_5 = param_5 + piVar7[-9] * uVar4 +
                                        iVar21 * uVar3 +
                                        iVar22 * uVar2 +
                                        iVar32 * uVar1 +
                                        iVar23 * uVar29 +
                                        iVar14 * uVar9 + iVar12 * uVar8 + iVar13 * uVar33;
                    uVar37 = __aeabi_uidivmod(uVar6,uVar27);
                    uVar8 = (uint)(uVar37 >> 0x20);
                    uVar9 = iVar17 - 9;
                    puVar24 = (uint *)(puVar24 + -8);
                    piVar7 = (int *)(piVar7 + -8);
                    iVar17 = param_7;
                  } while (7 < uVar9);
                }
                puVar24 = (uint *)((uint *)(iVar16 + param_7 * 4));
                piVar26 = (int *)(piVar30 + param_7);
                do {
                  puVar24 = (uint *)(puVar24 + -1);
                  uVar29 = *puVar24;
                  uVar9 = __aeabi_uidiv(uVar8,uVar29);
                  piVar26 = (int *)(piVar26 + -1);
                  param_5 = *piVar26 * uVar9 + param_5;
                  uVar37 = __aeabi_uidivmod(uVar8,uVar29);
                  uVar8 = (uint)(uVar37 >> 0x20);
                  piVar7 = (int *)((int *)uVar37);
                } while (piVar26 != piVar30);
              }
              iVar16 = param_5 << 3;
            }
          }
        }
        else {
          iVar16 = in_stack_00000030;
        }
        in_stack_0000003c = (double *)((double *)(in_stack_00000054 + iVar16));
        if (in_stack_00000044 == 0) break;
        iVar16 = in_stack_00000030;
      }
      if (in_stack_00000038[7] != 0) {
        iVar17 = in_stack_00000038[5];
        iVar16 = 0;
        if (iVar17 != 0) goto code_r0x001aaefe;
        goto LAB_001aaa82;
      }
      uVar8 = in_stack_00000038[5];
      iVar16 = 0;
      if (uVar8 == 0) goto LAB_001aaa82;
      iVar16 = in_stack_00000038[4];
      iVar17 = in_stack_00000038[3];
      if (uVar8 < 9) {
        uVar9 = 0;
        param_5 = 0;
        uVar29 = param_6;
      }
      else {
        uVar9 = (uVar8 - 9 & 0xfffffff8) + 8;
        param_5 = in_stack_00000044;
        uVar33 = 0;
        piVar30 = (int *)((int *)(iVar16 + 0x1c));
        puVar24 = (uint *)((uint *)(iVar17 + 0x1c));
        uVar29 = param_6;
        do {
          uVar18 = puVar24[-7];
          HintPreloadData(puVar24);
          uVar33 = uVar33 + 8;
          HintPreloadData(piVar30);
          uVar37 = __aeabi_uidivmod(uVar29,uVar18);
          uVar1 = (uint)(uVar37 >> 0x20);
          uVar10 = puVar24[-6];
          uVar37 = __aeabi_uidivmod(uVar1,uVar10);
          uVar2 = (uint)(uVar37 >> 0x20);
          uVar19 = puVar24[-5];
          uVar37 = __aeabi_uidivmod(uVar2,uVar19);
          uVar3 = (uint)(uVar37 >> 0x20);
          uVar11 = puVar24[-4];
          uVar37 = __aeabi_uidivmod(uVar3,uVar11);
          uVar4 = (uint)(uVar37 >> 0x20);
          uVar31 = puVar24[-3];
          uVar37 = __aeabi_uidivmod(uVar4,uVar31);
          uVar5 = (uint)(uVar37 >> 0x20);
          uVar28 = puVar24[-2];
          uVar37 = __aeabi_uidivmod(uVar5,uVar28);
          uVar6 = (uint)(uVar37 >> 0x20);
          uVar25 = puVar24[-1];
          uVar37 = __aeabi_uidivmod(uVar6,uVar25);
          uVar27 = (uint)(uVar37 >> 0x20);
          uVar20 = *puVar24;
          uVar29 = __aeabi_uidiv(uVar29,uVar18);
          iVar21 = piVar30[-7];
          uVar1 = __aeabi_uidiv(uVar1,uVar10);
          iVar22 = piVar30[-6];
          uVar2 = __aeabi_uidiv(uVar2,uVar19);
          iVar12 = piVar30[-5];
          uVar3 = __aeabi_uidiv(uVar3,uVar11);
          iVar13 = piVar30[-4];
          uVar4 = __aeabi_uidiv(uVar4,uVar31);
          iVar32 = piVar30[-3];
          uVar5 = __aeabi_uidiv(uVar5,uVar28);
          iVar23 = piVar30[-2];
          uVar6 = __aeabi_uidiv(uVar6,uVar25);
          iVar14 = piVar30[-1];
          uVar10 = __aeabi_uidiv(uVar27,uVar20);
          param_5 = param_5 + *piVar30 * uVar10 +
                              iVar14 * uVar6 +
                              iVar23 * uVar5 +
                              iVar32 * uVar4 +
                              iVar13 * uVar3 + iVar12 * uVar2 + iVar22 * uVar1 + iVar21 * uVar29;
          uVar37 = __aeabi_uidivmod(uVar27,uVar20);
          uVar29 = (uint)(uVar37 >> 0x20);
          piVar30 = (int *)(piVar30 + 8);
          puVar24 = (uint *)(puVar24 + 8);
        } while (uVar33 != uVar9);
      }
      puVar24 = (uint *)((uint *)(iVar17 + uVar9 * 4));
      piVar30 = (int *)((int *)(iVar16 + uVar9 * 4));
      do {
        uVar1 = *puVar24;
        iVar16 = *piVar30;
        uVar9 = uVar9 + 1;
        uVar33 = __aeabi_uidiv(uVar29,uVar1);
        param_5 = iVar16 * uVar33 + param_5;
        uVar37 = __aeabi_uidivmod(uVar29,uVar1);
        uVar29 = (uint)(uVar37 >> 0x20);
        piVar7 = (int *)((int *)uVar37);
        puVar24 = (uint *)(puVar24 + 1);
        piVar30 = (int *)(piVar30 + 1);
      } while (uVar9 < uVar8);
    } while( true );
  }
  goto LAB_001aaf56;
code_r0x001aaefe:
  in_stack_00000058 = in_stack_00000038[3];
  param_7 = iVar17 + -1;
  in_stack_0000005c = (int *)((int *)in_stack_00000038[4]);
  uVar9 = *(uint *)(in_stack_00000058 + param_7 * 4);
  uVar8 = __aeabi_uidiv(param_6,uVar9);
  param_5 = in_stack_0000005c[param_7] * uVar8;
  uVar37 = __aeabi_uidivmod(param_6,uVar9);
  uVar8 = (uint)(uVar37 >> 0x20);
  piVar7 = (int *)((int *)uVar37);
  if (param_7 != 0) goto code_r0x001aaf38;
  goto LAB_001aaa7e;
code_r0x001aaf38:
  if (7 < iVar17 - 2U) goto code_r0x001aaf42;
  goto LAB_001ab078;
code_r0x001aaf42:
  unaff_r5 = (int *)(in_stack_0000005c + iVar17);
  unaff_r8 = (uint *)((uint *)(in_stack_00000058 + param_7 * 4 + 4));
LAB_001aaf56:
  uVar5 = unaff_r8[-2];
  HintPreloadData(unaff_r5 + -9);
  HintPreloadData(unaff_r8 + -9);
  uVar37 = __aeabi_uidivmod(uVar8,uVar5);
  uVar9 = (uint)(uVar37 >> 0x20);
  uVar4 = unaff_r8[-3];
  uVar37 = __aeabi_uidivmod(uVar9,uVar4);
  uVar29 = (uint)(uVar37 >> 0x20);
  uVar6 = unaff_r8[-4];
  uVar37 = __aeabi_uidivmod(uVar29,uVar6);
  uVar33 = (uint)(uVar37 >> 0x20);
  uVar10 = unaff_r8[-5];
  uVar37 = __aeabi_uidivmod(uVar33,uVar10);
  uVar1 = (uint)(uVar37 >> 0x20);
  uVar11 = unaff_r8[-6];
  uVar37 = __aeabi_uidivmod(uVar1,uVar11);
  uVar2 = (uint)(uVar37 >> 0x20);
  uVar18 = unaff_r8[-7];
  uVar37 = __aeabi_uidivmod(uVar2,uVar18);
  uVar3 = (uint)(uVar37 >> 0x20);
  uVar27 = unaff_r8[-8];
  uVar37 = __aeabi_uidivmod(uVar3,uVar27);
  unaff_r10 = (uint)(uVar37 >> 0x20);
  unaff_r4 = unaff_r8[-9];
  uVar8 = __aeabi_uidiv(uVar8,uVar5);
  iVar17 = unaff_r5[-2];
  uVar9 = __aeabi_uidiv(uVar9,uVar4);
  iVar12 = unaff_r5[-3];
  uVar29 = __aeabi_uidiv(uVar29,uVar6);
  iVar16 = unaff_r5[-4];
  uVar33 = __aeabi_uidiv(uVar33,uVar10);
  iVar13 = unaff_r5[-5];
  uVar1 = __aeabi_uidiv(uVar1,uVar11);
  iVar14 = unaff_r5[-6];
  uVar2 = __aeabi_uidiv(uVar2,uVar18);
  unaff_r7 = unaff_r5[-7] * uVar2 +
             iVar14 * uVar1 + iVar13 * uVar33 + iVar16 * uVar29 + iVar12 * uVar9 + iVar17 * uVar8;
  param_1 = __aeabi_uidiv(uVar3,uVar27);
  param_3 = unaff_r5[-8];
  unaff_r5 = (int *)(unaff_r5 + -8);
  unaff_r8 = (uint *)(unaff_r8 + -8);
  unaff_r9 = param_7;
  param_7 = param_7 + -8;
  goto code_r0x001ab040;
}

