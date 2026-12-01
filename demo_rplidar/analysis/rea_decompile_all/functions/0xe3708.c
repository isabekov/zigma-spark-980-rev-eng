// rea decompile_all
// name: FUN_000e3708
// address: 0xe3708
// body: available
// range: 0xe3708-0xe3855 inclusive
// range: 0xe3862-0xe3bbd inclusive
// range: 0xe3bd0-0xe3c6d inclusive
// range: 0xe3c8a-0xe3d89 inclusive
// range: 0xe3d8e-0xe3ff7 inclusive
// range: 0xe4014-0xe44df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_000e3708(int param_1,undefined4 *param_2,uint param_3,byte *param_4)

{
  byte bVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint *puVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 uVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  code *pcVar21;
  int iVar22;
  void *pvVar23;
  byte *pbVar24;
  uint uVar25;
  size_t __n;
  int iVar26;
  int iVar27;
  uint uVar28;
  byte *pbVar29;
  uint uVar30;
  undefined8 *puVar31;
  bool bVar32;
  ulonglong uVar33;
  undefined8 uVar34;
  uint local_210;
  uint local_208;
  uint local_204;
  undefined1 *local_200;
  uint local_1f4;
  int local_1f0;
  uint local_1e8;
  undefined4 *local_1e0;
  undefined1 local_1d4 [16];
  undefined1 *local_1c4;
  int aiStack_1c0 [22];
  undefined1 auStack_168 [324];
  
  iVar13 = *(int *)(param_1 + 0x1c);
  if (param_2 == (undefined4 *)0x0) {
    param_2 = &DAT_00468cb0;
  }
  piVar3 = (int *)(*(code *)*param_2)(param_2[2],*(undefined4 *)(param_1 + 0x14));
  if (piVar3 == (int *)0x0) {
    return (int *)0x0;
  }
  local_1c4 = auStack_168;
  uVar20 = *(int *)(param_1 + 0x18) + 7U >> 3;
  if (uVar20 < 0x11) {
    bVar2 = false;
    local_200 = local_1d4;
    memset(local_200,0,uVar20);
    pcVar21 = *(code **)(param_1 + 0x2c);
    if (pcVar21 == (code *)0x0) goto LAB_000e3b7c;
LAB_000e376a:
    (*pcVar21)(piVar3);
  }
  else {
    local_200 = (undefined1 *)(*(code *)*param_2)(param_2[2],uVar20);
    if (local_200 == (undefined1 *)0x0) {
      (*(code *)param_2[1])(param_2[2],piVar3);
      return (int *)0x0;
    }
    bVar2 = true;
    memset(local_200,0,uVar20);
    pcVar21 = *(code **)(param_1 + 0x2c);
    if (pcVar21 != (code *)0x0) goto LAB_000e376a;
LAB_000e3b7c:
    uVar20 = 0;
    memset(piVar3,0,*(size_t *)(param_1 + 0x14));
    uVar14 = *(uint *)(param_1 + 0x18);
    *piVar3 = param_1;
    if (uVar14 != 0) {
      uVar25 = uVar20;
      do {
        iVar22 = *(int *)(param_1 + 0x1c) + uVar20;
        puVar8 = *(undefined4 **)(iVar22 + 0x1c);
        if ((puVar8 != (undefined4 *)0x0) && (*(int *)(iVar22 + 8) != 2)) {
          iVar27 = *(int *)(iVar22 + 0x14);
          switch(*(undefined4 *)(iVar22 + 0xc)) {
          case 0:
          case 1:
          case 2:
          case 6:
          case 7:
          case 10:
          case 0xc:
          case 0xd:
            *(undefined4 *)((int)piVar3 + iVar27) = *puVar8;
            uVar14 = *(uint *)(param_1 + 0x18);
            break;
          case 3:
          case 4:
          case 5:
          case 8:
          case 9:
          case 0xb:
          case 0xf:
            uVar6 = puVar8[1];
            *(undefined4 *)((int)piVar3 + iVar27) = *puVar8;
            *(undefined4 *)((int)piVar3 + iVar27 + 4) = uVar6;
            uVar14 = *(uint *)(param_1 + 0x18);
            break;
          case 0xe:
          case 0x10:
            *(undefined4 **)((int)piVar3 + iVar27) = puVar8;
          }
        }
        uVar25 = uVar25 + 1;
        uVar20 = uVar20 + 0x30;
      } while (uVar25 < uVar14);
    }
  }
  if (param_3 != 0) {
    uVar20 = 0;
    local_208 = 0;
    local_1f4 = 0;
    local_210 = 0;
LAB_000e378a:
    uVar14 = (uint)*param_4;
    uVar25 = (uVar14 & 0x7f) >> 3;
    uVar30 = uVar14 & 7;
    if ((int)(uVar14 << 0x18) < 0) {
      uVar14 = param_3;
      if (4 < param_3) {
        uVar14 = 5;
      }
      if (uVar14 != 1) {
        uVar16 = (uint)param_4[1];
        if (-1 < (int)(uVar16 << 0x18)) {
          iVar27 = 2;
          iVar22 = 4;
LAB_000e3c42:
          uVar25 = uVar25 | uVar16 << iVar22;
          goto LAB_000e379e;
        }
        uVar25 = uVar25 | (uVar16 & 0x7f) << 4;
        if (uVar14 != 2) {
          uVar16 = (uint)param_4[2];
          if (-1 < (int)(uVar16 << 0x18)) {
            iVar27 = 2;
            iVar22 = 0xb;
LAB_000e3c3e:
            iVar27 = iVar27 + 1;
            goto LAB_000e3c42;
          }
          uVar25 = uVar25 | (uVar16 & 0x7f) << 0xb;
          if (uVar14 != 3) {
            uVar16 = (uint)param_4[3];
            if (-1 < (int)(uVar16 << 0x18)) {
              iVar27 = 3;
              iVar22 = 0x12;
              goto LAB_000e3c3e;
            }
            uVar25 = uVar25 | (uVar16 & 0x7f) << 0x12;
            if (uVar14 == 5) {
              uVar16 = (uint)param_4[4];
              if (-1 < (int)(uVar16 << 0x18)) {
                iVar27 = 4;
                iVar22 = 0x19;
                goto LAB_000e3c3e;
              }
            }
          }
        }
      }
      goto switchD_000e3852_caseD_3;
    }
    iVar27 = 1;
LAB_000e379e:
    if ((iVar13 == 0) || (*(uint *)(iVar13 + 4) != uVar25)) {
      uVar14 = *(uint *)(param_1 + 0x24);
      iVar22 = *(int *)(param_1 + 0x28);
      if (uVar14 == 0) {
LAB_000e3bfa:
        local_1f4 = local_1f4 + 1;
        iVar22 = iVar13;
      }
      else {
        iVar11 = 0;
        while (1 < uVar14) {
          iVar15 = iVar11 + (uVar14 >> 1);
          iVar4 = *(int *)(iVar22 + iVar15 * 8);
          uVar16 = uVar14 >> 1;
          if ((int)uVar25 < iVar4) {
            while( true ) {
              iVar15 = (uVar16 >> 1) + iVar11;
              if (uVar16 == 1) goto LAB_000e37ee;
              iVar4 = *(int *)(iVar22 + iVar15 * 8);
              uVar14 = uVar16;
              if (iVar4 <= (int)uVar25) break;
              uVar16 = uVar16 >> 1;
            }
          }
          iVar17 = iVar15 + 1;
          iVar15 = *(int *)(iVar22 + iVar15 * 8 + 4);
          if ((int)uVar25 < (*(int *)(iVar22 + iVar17 * 8 + 4) - iVar15) + iVar4) {
            uVar14 = (uVar25 - iVar4) + iVar15;
            goto LAB_000e3810;
          }
          uVar14 = (uVar14 + iVar11) - iVar17;
          iVar11 = iVar17;
        }
        if (uVar14 == 0) goto LAB_000e3bfa;
LAB_000e37ee:
        iVar4 = iVar22 + iVar11 * 8;
        iVar11 = *(int *)(iVar22 + iVar11 * 8);
        iVar22 = *(int *)(iVar4 + 4);
        if (((int)uVar25 < iVar11) || ((*(int *)(iVar4 + 0xc) - iVar22) + iVar11 <= (int)uVar25))
        goto LAB_000e3bfa;
        uVar14 = iVar22 + (uVar25 - iVar11);
LAB_000e3810:
        if ((int)uVar14 < 0) goto LAB_000e3bfa;
        iVar13 = *(int *)(param_1 + 0x1c) + uVar14 * 0x30;
        iVar22 = iVar13;
        local_208 = uVar14;
        if (iVar13 != 0) goto LAB_000e3828;
      }
      iVar13 = 0;
    }
    else {
LAB_000e3828:
      iVar22 = iVar13;
      if (*(int *)(iVar13 + 8) == 0) {
        local_200[local_208 >> 3] = (byte)(1 << (local_208 & 7)) | local_200[local_208 >> 3];
      }
    }
    param_4 = param_4 + iVar27;
    param_3 = param_3 - iVar27;
    switch(uVar30) {
    case 0:
      uVar16 = param_3;
      if (9 < param_3) {
        uVar16 = 10;
      }
      if (uVar16 != 0) {
        if (-1 < (char)*param_4) {
          uVar14 = 1;
          goto LAB_000e390c;
        }
        if (uVar16 != 1) {
          if ((char)param_4[1] < '\0') {
            if (uVar16 == 2) {
LAB_000e3c48:
              uVar14 = uVar16;
            }
            else {
              if (-1 < (char)param_4[2]) {
                uVar14 = 2;
                goto LAB_000e3b24;
              }
              if (uVar16 == 3) goto LAB_000e3c48;
              if (-1 < (char)param_4[3]) {
                uVar14 = 3;
                goto LAB_000e3b24;
              }
              if (uVar16 == 4) goto LAB_000e3c48;
              if (-1 < (char)param_4[4]) {
                uVar14 = 4;
                goto LAB_000e3b24;
              }
              if (uVar16 == 5) goto LAB_000e3c48;
              if (-1 < (char)param_4[5]) {
                uVar14 = 5;
                goto LAB_000e3b24;
              }
              if (uVar16 == 6) goto LAB_000e3c48;
              if (-1 < (char)param_4[6]) {
                uVar14 = 6;
                goto LAB_000e3b24;
              }
              if (uVar16 == 7) goto LAB_000e3c48;
              if (-1 < (char)param_4[7]) {
                uVar14 = 7;
                goto LAB_000e3b24;
              }
              if (uVar16 == 8) goto LAB_000e3c48;
              if (-1 < (char)param_4[8]) {
                uVar14 = 8;
                goto LAB_000e3b24;
              }
              if (uVar16 == 10) {
                if (-1 < (char)param_4[9]) {
                  uVar14 = 9;
                  goto LAB_000e3b24;
                }
                uVar14 = 10;
              }
              else {
                uVar14 = 9;
              }
            }
            if (uVar16 == uVar14) break;
          }
          else {
            uVar14 = 1;
          }
LAB_000e3b24:
          uVar14 = uVar14 + 1;
          goto LAB_000e390c;
        }
      }
      break;
    case 1:
      if (param_3 < 8) break;
      uVar14 = 8;
      uVar28 = 0;
LAB_000e3910:
      if (1 << (uVar20 + 4 & 0xff) == local_210) {
        if (uVar20 != 0x16) {
          uVar16 = uVar20 + 1;
          iVar27 = (*(code *)*param_2)(param_2[2],0x14 << (uVar20 + 5 & 0xff));
          aiStack_1c0[uVar20] = iVar27;
          uVar20 = uVar16;
          if (iVar27 == 0) break;
          iVar11 = 0;
          local_210 = 1;
          goto LAB_000e3934;
        }
        (*(code *)param_2[1])(param_2[2],piVar3);
        goto LAB_000e38d0;
      }
      iVar11 = local_210 * 0x14;
      iVar27 = aiStack_1c0[uVar20 - 1];
      local_210 = local_210 + 1;
LAB_000e3934:
      iVar4 = iVar27 + iVar11;
      *(uint *)(iVar27 + iVar11) = uVar25;
      *(char *)(iVar4 + 4) = (char)uVar30;
      *(char *)(iVar4 + 5) = (char)uVar28;
      *(int *)(iVar4 + 8) = iVar13;
      *(uint *)(iVar4 + 0xc) = uVar14;
      *(byte **)(iVar4 + 0x10) = param_4;
      if ((iVar13 == 0) || (*(int *)(iVar13 + 8) != 2)) goto LAB_000e3954;
      iVar27 = *(int *)(iVar13 + 0x10);
      if ((uVar30 != 2) ||
         (((*(uint *)(iVar13 + 0x20) & 1) == 0 && (*(int *)(iVar13 + 0xc) - 0xeU < 3)))) {
        *(int *)((int)piVar3 + iVar27) = *(int *)((int)piVar3 + iVar27) + 1;
        goto LAB_000e3954;
      }
      uVar25 = uVar14 - uVar28;
      switch(*(int *)(iVar13 + 0xc)) {
      case 0:
      case 1:
      case 3:
      case 4:
      case 6:
      case 8:
      case 0xd:
        uVar25 = 0;
        pbVar24 = param_4 + uVar28;
        while (pbVar24 != param_4 + uVar14) {
          pbVar29 = pbVar24 + 1;
          bVar1 = *pbVar24;
          pbVar24 = pbVar29;
          if (-1 < (char)bVar1) {
            uVar25 = uVar25 + 1;
          }
        }
        goto LAB_000e4052;
      case 2:
      case 7:
      case 10:
        if ((uVar25 & 3) == 0) {
          uVar25 = uVar25 >> 2;
          goto LAB_000e4052;
        }
        break;
      case 5:
      case 9:
      case 0xb:
        if ((uVar25 & 7) == 0) {
          uVar25 = uVar25 >> 3;
          goto switchD_000e3c6a_caseD_c;
        }
        break;
      case 0xc:
switchD_000e3c6a_caseD_c:
LAB_000e4052:
        *(uint *)((int)piVar3 + iVar27) = *(int *)((int)piVar3 + iVar27) + uVar25;
LAB_000e3954:
        param_4 = param_4 + uVar14;
        param_3 = param_3 - uVar14;
        iVar13 = iVar22;
        if (param_3 == 0) goto code_r0x000e395c;
        goto LAB_000e378a;
      }
      break;
    case 2:
      uVar16 = param_3;
      if (4 < param_3) {
        uVar16 = 5;
      }
      if (uVar16 != 0) {
        uVar14 = *param_4 & 0x7f;
        if ((int)((uint)*param_4 << 0x18) < 0) {
          if (uVar16 == 1) break;
          uVar14 = uVar14 | (param_4[1] & 0x7f) << 7;
          if ((int)((uint)param_4[1] << 0x18) < 0) {
            if (uVar16 == 2) {
LAB_000e4044:
              uVar28 = uVar16;
            }
            else {
              uVar14 = uVar14 | (param_4[2] & 0x7f) << 0xe;
              if (-1 < (int)((uint)param_4[2] << 0x18)) {
                uVar28 = 2;
                goto LAB_000e3a54;
              }
              if (uVar16 == 3) goto LAB_000e4044;
              uVar14 = uVar14 | (param_4[3] & 0x7f) << 0x15;
              if (-1 < (int)((uint)param_4[3] << 0x18)) {
                uVar28 = 3;
                goto LAB_000e3a54;
              }
              if (uVar16 == 5) {
                uVar14 = uVar14 | (uint)param_4[4] << 0x1c;
                if (-1 < (int)((uint)param_4[4] << 0x18)) {
                  uVar28 = 4;
                  goto LAB_000e3a54;
                }
                uVar28 = 5;
              }
              else {
                uVar28 = 4;
              }
            }
            if (uVar16 == uVar28) break;
          }
          else {
            uVar28 = 1;
          }
LAB_000e3a54:
          uVar28 = uVar28 + 1;
        }
        else {
          uVar28 = 1;
        }
        uVar14 = uVar14 + uVar28;
        if (uVar14 <= param_3 && uVar14 != 0) {
          uVar28 = uVar28 & 0xff;
          goto LAB_000e3910;
        }
      }
      break;
    case 5:
      if (3 < param_3) {
        uVar14 = 4;
LAB_000e390c:
        uVar28 = 0;
        goto LAB_000e3910;
      }
    }
switchD_000e3852_caseD_3:
    (*(code *)param_2[1])(param_2[2],piVar3);
    if (uVar20 != 0) {
LAB_000e38d0:
      uVar14 = 1;
      piVar3 = aiStack_1c0;
      do {
        uVar14 = uVar14 + 1;
        if (*piVar3 != 0) {
          (*(code *)param_2[1])(param_2[2],*piVar3);
        }
        piVar3 = piVar3 + 1;
      } while (uVar14 <= uVar20);
    }
    goto LAB_000e38ec;
  }
  uVar14 = *(uint *)(param_1 + 0x18);
  uVar20 = 0;
  local_210 = uVar14;
  if (uVar14 == 0) goto LAB_000e3d10;
  local_210 = 0;
  local_1f4 = 0;
LAB_000e396e:
  uVar25 = 0;
  do {
    iVar13 = *(int *)(param_1 + 0x1c) + uVar25 * 0x30;
    if (*(int *)(iVar13 + 8) == 2) {
      if (*(uint *)(iVar13 + 0xc) < 0x11) {
        iVar22 = (&DAT_003d8550)[*(uint *)(iVar13 + 0xc)];
      }
      else {
        iVar22 = 0;
      }
      iVar27 = *(int *)((int)piVar3 + *(int *)(iVar13 + 0x10));
      if (iVar27 != 0) {
        *(undefined4 *)((int)piVar3 + *(int *)(iVar13 + 0x10)) = 0;
        iVar22 = (*(code *)*param_2)(param_2[2],iVar22 * iVar27);
        if (iVar22 == 0) {
          uVar14 = *(uint *)(param_1 + 0x18);
          uVar30 = uVar25 + 1;
          if (uVar30 < uVar14) {
            piVar12 = *(int **)(param_1 + 0x1c);
            piVar9 = piVar12 + uVar25 * 0xc;
            do {
              iVar13 = piVar9[0xe];
              uVar30 = uVar30 + 1;
              bVar32 = iVar13 == 2;
              if (bVar32) {
                iVar13 = piVar9[0x10];
                piVar12 = piVar3;
              }
              if (bVar32) {
                *(undefined4 *)((int)piVar12 + iVar13) = 0;
                uVar14 = *(uint *)(param_1 + 0x18);
              }
              piVar9 = piVar9 + 0xc;
            } while (uVar30 < uVar14);
          }
          goto LAB_000e3f1c;
        }
        uVar14 = *(uint *)(param_1 + 0x18);
        *(int *)((int)piVar3 + *(int *)(iVar13 + 0x14)) = iVar22;
      }
    }
    else if (((*(int *)(iVar13 + 8) == 0) && (*(int *)(iVar13 + 0x1c) == 0)) &&
            (bVar1 = (byte)local_200[uVar25 >> 3] >> (uVar25 & 7), (bVar1 & 1) == 0)) {
      uVar25 = uVar25 + 1;
      if (uVar25 < uVar14) {
        do {
          piVar9 = *(int **)(iVar13 + 0x38);
          uVar25 = uVar25 + 1;
          piVar12 = piVar9;
          if (piVar9 == (int *)0x2) {
            uVar14 = *(uint *)(iVar13 + 0x40);
            piVar12 = piVar3;
          }
          if (piVar9 == (int *)0x2) {
            *(uint *)((int)piVar12 + uVar14) = bVar1 & 1;
            uVar14 = *(uint *)(param_1 + 0x18);
          }
          iVar13 = iVar13 + 0x30;
        } while (uVar25 < uVar14);
      }
      goto LAB_000e3f1c;
    }
    uVar25 = uVar25 + 1;
  } while (uVar25 < uVar14);
LAB_000e3d08:
  if (local_1f4 != 0) {
    iVar13 = (*(code *)*param_2)(param_2[2],local_1f4 << 4);
    piVar3[2] = iVar13;
    if (iVar13 == 0) {
LAB_000e3f1c:
      FUN_000e34f4(piVar3,param_2);
      uVar14 = 1;
      piVar3 = aiStack_1c0;
      if (uVar20 != 0) {
        do {
          uVar14 = uVar14 + 1;
          if (*piVar3 != 0) {
            (*(code *)param_2[1])(param_2[2],*piVar3);
          }
          piVar3 = piVar3 + 1;
        } while (uVar14 <= uVar20);
      }
LAB_000e38ec:
      if (bVar2) {
        (*(code *)param_2[1])(param_2[2],local_200);
      }
      return (int *)0x0;
    }
  }
LAB_000e3d10:
  local_1f4 = 0;
  local_1e0 = &DAT_003d8550;
  while( true ) {
    uVar14 = 0;
    if (uVar20 == local_1f4) {
      local_204 = local_210;
    }
    else {
      local_204 = 1 << (local_1f4 + 4 & 0xff);
    }
    iVar13 = aiStack_1c0[local_1f4 - 1] + 0x19;
    if (local_204 != 0) break;
LAB_000e3de6:
    local_1f4 = local_1f4 + 1;
    if (uVar20 < local_1f4) {
      if (uVar20 != 0) {
        piVar12 = aiStack_1c0;
        do {
          piVar9 = piVar12 + 1;
          if (*piVar12 != 0) {
            (*(code *)param_2[1])(param_2[2],*piVar12);
          }
          piVar12 = piVar9;
        } while (piVar9 != aiStack_1c0 + uVar20);
      }
      if (bVar2) {
        (*(code *)param_2[1])(param_2[2],local_200);
      }
      return piVar3;
    }
  }
LAB_000e3d68:
  iVar22 = *(int *)(iVar13 + -0x11);
  iVar27 = iVar13 + -0x19;
  if (iVar22 == 0) {
    pcVar21 = (code *)*param_2;
    iVar22 = piVar3[1] * 0x10;
    uVar6 = param_2[2];
    piVar3[1] = piVar3[1] + 1;
    iVar27 = piVar3[2] + iVar22;
    *(undefined4 *)(piVar3[2] + iVar22) = *(undefined4 *)(iVar13 + -0x19);
    uVar10 = *(undefined4 *)(iVar13 + -0xd);
    *(uint *)(iVar27 + 4) = (uint)*(byte *)(iVar13 + -0x15);
    *(undefined4 *)(iVar27 + 8) = uVar10;
    pvVar23 = (void *)(*pcVar21)(uVar6);
    *(void **)(iVar27 + 0xc) = pvVar23;
    if (pvVar23 == (void *)0x0) goto switchD_000e3d86_default;
    memcpy(pvVar23,*(void **)(iVar13 + -9),*(size_t *)(iVar27 + 8));
    goto LAB_000e3dd8;
  }
  iVar11 = *(int *)(iVar22 + 0x14);
  pvVar23 = (void *)((int)piVar3 + iVar11);
  switch(*(undefined4 *)(iVar22 + 8)) {
  case 0:
    iVar22 = FUN_000e44f4(iVar27,pvVar23,param_2,1);
    if (iVar22 != 0) goto LAB_000e3dd8;
    break;
  case 1:
  case 3:
    if (*(int *)(iVar22 + 0x20) << 0x1d < 0) {
      iVar22 = *(int *)(iVar22 + 0x10);
      iVar4 = *(int *)((int)piVar3 + iVar22);
      if (iVar4 == 0) {
LAB_000e3eea:
        iVar27 = FUN_000e44f4(iVar27,pvVar23,param_2,1);
        if (iVar27 != 0) {
          *(undefined4 *)((int)piVar3 + iVar22) = *(undefined4 *)(iVar13 + -0x19);
          goto LAB_000e3dd8;
        }
      }
      else {
        iVar15 = *piVar3;
        uVar25 = *(uint *)(iVar15 + 0x24);
        iVar17 = *(int *)(iVar15 + 0x28);
        if (uVar25 != 0) {
          iVar26 = 0;
          while (1 < uVar25) {
            iVar18 = iVar26 + (uVar25 >> 1);
            iVar5 = *(int *)(iVar17 + iVar18 * 8);
            uVar30 = uVar25 >> 1;
            if (iVar4 < iVar5) {
              while( true ) {
                iVar18 = (uVar30 >> 1) + iVar26;
                if (uVar30 == 1) goto LAB_000e3e8c;
                iVar5 = *(int *)(iVar17 + iVar18 * 8);
                uVar25 = uVar30;
                if (iVar5 <= iVar4) break;
                uVar30 = uVar30 >> 1;
              }
            }
            iVar19 = iVar18 + 1;
            iVar18 = *(int *)(iVar17 + iVar18 * 8 + 4);
            if (iVar4 < (*(int *)(iVar17 + iVar19 * 8 + 4) - iVar18) + iVar5) {
              iVar18 = iVar18 + (iVar4 - iVar5);
              goto LAB_000e3eac;
            }
            uVar25 = (uVar25 + iVar26) - iVar19;
            iVar26 = iVar19;
          }
          if (uVar25 != 0) {
LAB_000e3e8c:
            iVar5 = iVar17 + iVar26 * 8;
            iVar17 = *(int *)(iVar17 + iVar26 * 8);
            iVar18 = *(int *)(iVar5 + 4);
            if ((iVar17 <= iVar4) && (iVar4 < (*(int *)(iVar5 + 0xc) - iVar18) + iVar17)) {
              iVar18 = (iVar4 - iVar17) + iVar18;
LAB_000e3eac:
              if (-1 < iVar18) {
                iVar4 = *(int *)(iVar15 + 0x1c) + iVar18 * 0x30;
                uVar25 = *(uint *)(iVar4 + 0xc);
                if (uVar25 < 0x11) {
                  __n = (&DAT_003d8550)[uVar25];
                }
                else {
                  __n = 0;
                }
                if (uVar25 == 0xf) {
                  if ((*(int *)((int)pvVar23 + 4) != 0) &&
                     ((*(int *)(iVar4 + 0x1c) == 0 ||
                      (*(int *)((int)pvVar23 + 4) != *(int *)(*(int *)(iVar4 + 0x1c) + 4))))) {
LAB_000e40ae:
                    (*(code *)param_2[1])(param_2[2]);
                  }
                }
                else if (uVar25 == 0x10) {
                  iVar11 = *(int *)((int)piVar3 + iVar11);
                  if (*(int *)(iVar4 + 0x1c) != iVar11 && iVar11 != 0) {
                    FUN_000e34f4(iVar11,param_2);
                  }
                }
                else if ((uVar25 == 0xe) &&
                        (*(int *)(iVar4 + 0x1c) != *(int *)((int)piVar3 + iVar11) &&
                         *(int *)((int)piVar3 + iVar11) != 0)) goto LAB_000e40ae;
                memset(pvVar23,0,__n);
                goto LAB_000e3eea;
              }
            }
          }
        }
      }
    }
    else {
      iVar22 = FUN_000e44f4(iVar27,pvVar23,param_2,1);
      if (iVar22 != 0) {
        iVar22 = *(int *)(*(int *)(iVar13 + -0x11) + 0x10);
        if (iVar22 != 0) {
          *(undefined4 *)((int)piVar3 + iVar22) = 1;
        }
        goto LAB_000e3dd8;
      }
    }
    break;
  case 2:
    if (*(char *)(iVar13 + -0x15) != '\x02') {
      uVar25 = *(uint *)(iVar22 + 0xc);
      piVar12 = (int *)(*(int *)(iVar22 + 0x10) + (int)piVar3);
      if (uVar25 < 0x11) goto LAB_000e3db2;
      iVar22 = 0;
LAB_000e3db8:
      iVar22 = FUN_000e44f4(iVar27,*piVar12 * iVar22 + *(int *)((int)piVar3 + iVar11),param_2,0);
      if (iVar22 != 0) {
        *piVar12 = *piVar12 + 1;
        goto LAB_000e3dd8;
      }
      break;
    }
    uVar25 = *(uint *)(iVar22 + 0xc);
    if (((*(uint *)(iVar22 + 0x20) & 1) == 0) && (uVar25 - 0xe < 3)) {
      piVar12 = (int *)(*(int *)(iVar22 + 0x10) + (int)piVar3);
LAB_000e3db2:
      iVar22 = (&DAT_003d8550)[uVar25];
      goto LAB_000e3db8;
    }
    iVar22 = *(int *)(iVar22 + 0x10);
    if (uVar25 < 0x11) {
      puVar8 = local_1e0;
    }
    else {
      puVar8 = (undefined4 *)0x0;
    }
    local_1f0 = *(int *)((int)piVar3 + iVar22);
    if (uVar25 < 0x11) {
      puVar8 = (undefined4 *)puVar8[uVar25];
    }
    uVar16 = (uint)*(byte *)(iVar13 + -0x14);
    iVar4 = *(int *)(iVar13 + -0xd);
    iVar27 = *(int *)(iVar13 + -9);
    pvVar23 = (void *)((int)puVar8 * local_1f0 + *(int *)((int)piVar3 + iVar11));
    HintPreloadData(iVar13);
    uVar30 = iVar4 - uVar16;
    pbVar24 = (byte *)(iVar27 + uVar16);
    switch(uVar25) {
    case 0:
    case 0xd:
      puVar7 = (uint *)((int)pvVar23 + -4);
      uVar25 = 0;
      if (uVar30 != 0) {
        do {
          pbVar29 = pbVar24 + -1;
          uVar16 = uVar30;
          if (9 < uVar30) {
            uVar16 = 10;
          }
          uVar28 = 0;
          do {
            pbVar29 = pbVar29 + 1;
            if (-1 < (char)*pbVar29) break;
            uVar28 = uVar28 + 1;
          } while (uVar28 < uVar16);
          if ((uVar16 == uVar28) || (iVar27 = uVar28 + 1, iVar27 == 0))
          goto switchD_000e3d86_default;
          uVar25 = uVar25 + 1;
          uVar16 = *pbVar24 & 0x7f;
          if (((iVar27 != 1) &&
              ((uVar16 = uVar16 | (pbVar24[1] & 0x7f) << 7, iVar27 != 2 &&
               (uVar16 = uVar16 | (pbVar24[2] & 0x7f) << 0xe, iVar27 != 3)))) &&
             (uVar16 = uVar16 | (pbVar24[3] & 0x7f) << 0x15, iVar27 != 4)) {
            uVar16 = uVar16 | (uint)pbVar24[4] << 0x1c;
          }
          uVar30 = uVar30 - iVar27;
          puVar7 = puVar7 + 1;
          *puVar7 = uVar16;
          pbVar24 = pbVar24 + iVar27;
        } while (uVar30 != 0);
LAB_000e416c:
        local_1f0 = *(int *)((int)piVar3 + iVar22);
        uVar30 = uVar25;
      }
      break;
    case 1:
      puVar7 = (uint *)((int)pvVar23 + -4);
      uVar25 = 0;
      if (uVar30 != 0) {
LAB_000e4276:
        do {
          pbVar29 = pbVar24 + -1;
          uVar16 = uVar30;
          if (9 < uVar30) {
            uVar16 = 10;
          }
          uVar28 = 0;
          do {
            pbVar29 = pbVar29 + 1;
            if (-1 < (char)*pbVar29) break;
            uVar28 = uVar28 + 1;
          } while (uVar28 < uVar16);
          if ((uVar28 == uVar16) || (iVar27 = uVar28 + 1, iVar27 == 0))
          goto switchD_000e3d86_default;
          uVar25 = uVar25 + 1;
          uVar16 = *pbVar24 & 0x7f;
          if ((iVar27 != 1) &&
             (((uVar16 = uVar16 | (pbVar24[1] & 0x7f) << 7, iVar27 != 2 &&
               (uVar16 = uVar16 | (pbVar24[2] & 0x7f) << 0xe, iVar27 != 3)) &&
              (uVar16 = uVar16 | (pbVar24[3] & 0x7f) << 0x15, iVar27 != 4)))) {
            uVar16 = uVar16 | (uint)pbVar24[4] << 0x1c;
          }
          if (-1 < (int)(uVar16 << 0x1f)) {
            uVar30 = uVar30 - iVar27;
            pbVar24 = pbVar24 + iVar27;
            puVar7 = puVar7 + 1;
            *puVar7 = uVar16 >> 1;
            if (uVar30 == 0) break;
            goto LAB_000e4276;
          }
          uVar30 = uVar30 - iVar27;
          pbVar24 = pbVar24 + iVar27;
          puVar7 = puVar7 + 1;
          *puVar7 = ~(uVar16 >> 1);
        } while (uVar30 != 0);
        goto LAB_000e416c;
      }
      break;
    case 2:
    case 7:
    case 10:
      uVar30 = uVar30 >> 2;
      goto LAB_000e4180;
    case 3:
    case 8:
      if (uVar30 != 0) {
        puVar31 = (undefined8 *)((int)pvVar23 + -8);
        uVar25 = 0;
        do {
          pbVar29 = pbVar24 + -1;
          uVar16 = uVar30;
          if (9 < uVar30) {
            uVar16 = 10;
          }
          uVar28 = 0;
          do {
            pbVar29 = pbVar29 + 1;
            if (-1 < (char)*pbVar29) break;
            uVar28 = uVar28 + 1;
          } while (uVar28 < uVar16);
          if ((uVar28 == uVar16) || (iVar27 = uVar28 + 1, iVar27 == 0))
          goto switchD_000e3d86_default;
          uVar34 = FUN_000e16a4(iVar27,pbVar24);
          uVar30 = uVar30 - iVar27;
          HintPreloadData(puVar31 + 7);
          uVar25 = uVar25 + 1;
          pbVar24 = pbVar24 + iVar27;
          puVar31 = puVar31 + 1;
          *puVar31 = uVar34;
        } while (uVar30 != 0);
        uVar30 = uVar25;
      }
      break;
    case 4:
      if (uVar30 != 0) {
        local_1e8 = 0;
        puVar7 = (uint *)((int)pvVar23 + -8);
LAB_000e41a2:
        do {
          pbVar29 = pbVar24 + -1;
          uVar25 = uVar30;
          if (9 < uVar30) {
            uVar25 = 10;
          }
          uVar16 = 0;
          do {
            pbVar29 = pbVar29 + 1;
            if (-1 < (char)*pbVar29) break;
            uVar16 = uVar16 + 1;
          } while (uVar16 < uVar25);
          if ((uVar16 == uVar25) || (iVar27 = uVar16 + 1, iVar27 == 0))
          goto switchD_000e3d86_default;
          uVar33 = FUN_000e16a4(iVar27,pbVar24);
          uVar25 = (uint)(uVar33 >> 0x20);
          local_1e8 = local_1e8 + 1;
          if ((uVar33 & 1) == 0) {
            uVar30 = uVar30 - iVar27;
            HintPreloadData(puVar7 + 0xc);
            pbVar24 = pbVar24 + iVar27;
            puVar7[2] = (uint)((uVar33 & 0x100000000) != 0) << 0x1f | (uint)uVar33 >> 1;
            puVar7[3] = uVar25 >> 1;
            puVar7 = puVar7 + 2;
            if (uVar30 == 0) break;
            goto LAB_000e41a2;
          }
          uVar30 = uVar30 - iVar27;
          HintPreloadData(puVar7 + 0xc);
          pbVar24 = pbVar24 + iVar27;
          puVar7[2] = ~((uint)((uVar33 & 0x100000000) != 0) << 0x1f | (uint)uVar33 >> 1);
          puVar7[3] = ~(uVar25 >> 1);
          puVar7 = puVar7 + 2;
        } while (uVar30 != 0);
        uVar30 = local_1e8;
      }
      break;
    case 5:
    case 9:
    case 0xb:
      uVar30 = uVar30 >> 3;
LAB_000e4180:
      memcpy(pvVar23,pbVar24,uVar30 * (int)puVar8);
      *(uint *)((int)piVar3 + iVar22) = uVar30 + *(int *)((int)piVar3 + iVar22);
      goto LAB_000e3dd8;
    case 6:
      puVar7 = (uint *)((int)pvVar23 + -4);
      uVar25 = 0;
      if (uVar30 != 0) {
        do {
          pbVar29 = pbVar24 + -1;
          uVar16 = uVar30;
          if (9 < uVar30) {
            uVar16 = 10;
          }
          uVar28 = 0;
          do {
            pbVar29 = pbVar29 + 1;
            if (-1 < (char)*pbVar29) break;
            uVar28 = uVar28 + 1;
          } while (uVar28 < uVar16);
          if ((uVar28 == uVar16) || (iVar27 = uVar28 + 1, iVar27 == 0))
          goto switchD_000e3d86_default;
          uVar25 = uVar25 + 1;
          uVar16 = *pbVar24 & 0x7f;
          if ((iVar27 != 1) &&
             (((uVar16 = uVar16 | (pbVar24[1] & 0x7f) << 7, iVar27 != 2 &&
               (uVar16 = uVar16 | (pbVar24[2] & 0x7f) << 0xe, iVar27 != 3)) &&
              (uVar16 = uVar16 | (pbVar24[3] & 0x7f) << 0x15, iVar27 != 4)))) {
            uVar16 = uVar16 | (uint)pbVar24[4] << 0x1c;
          }
          uVar30 = uVar30 - iVar27;
          puVar7 = puVar7 + 1;
          *puVar7 = uVar16;
          pbVar24 = pbVar24 + iVar27;
        } while (uVar30 != 0);
        goto LAB_000e416c;
      }
      break;
    case 0xc:
      if (uVar30 != 0) {
        uVar25 = (uint)*(byte *)(iVar27 + uVar16);
        if (1 < uVar25) goto switchD_000e3d86_default;
        puVar7 = (uint *)((int)pvVar23 + -4);
        while( true ) {
          pbVar24 = pbVar24 + 1;
          puVar7 = puVar7 + 1;
          *puVar7 = uVar25;
          if ((byte *)(iVar27 + iVar4) == pbVar24) break;
          uVar25 = (uint)*pbVar24;
          if (1 < uVar25) goto switchD_000e3d86_default;
        }
        local_1f0 = *(int *)((int)piVar3 + iVar22);
      }
      break;
    default:
      uVar30 = 0;
    }
    *(uint *)((int)piVar3 + iVar22) = uVar30 + local_1f0;
LAB_000e3dd8:
    uVar14 = uVar14 + 1;
    iVar13 = iVar13 + 0x14;
    if (local_204 == uVar14) goto LAB_000e3de6;
    goto LAB_000e3d68;
  }
switchD_000e3d86_default:
  goto LAB_000e3f1c;
code_r0x000e395c:
  uVar14 = *(uint *)(param_1 + 0x18);
  if (uVar14 != 0) goto LAB_000e396e;
  goto LAB_000e3d08;
}

