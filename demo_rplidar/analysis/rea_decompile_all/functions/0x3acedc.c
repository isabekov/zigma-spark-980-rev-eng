// rea decompile_all
// name: FUN_003acedc
// address: 0x3acedc
// body: available
// range: 0x3acedc-0x3adad9 inclusive
// range: 0x3adaf0-0x3ade75 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

uint FUN_003acedc(int *param_1,uint param_2)

{
  undefined2 uVar1;
  undefined1 uVar2;
  byte bVar3;
  char cVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  char cVar9;
  int iVar10;
  char cVar11;
  int iVar12;
  uint uVar13;
  void *__s;
  char *pcVar14;
  int iVar15;
  int *piVar16;
  int *piVar17;
  int iVar18;
  uint uVar19;
  char *pcVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  bool bVar24;
  
  if (((param_1 == (int *)0x0) || (piVar17 = (int *)param_1[7], piVar17 == (int *)0x0)) ||
     (5 < param_2)) {
    return 0xfffffffe;
  }
  if ((param_1[3] == 0) || ((*param_1 == 0 && (param_1[1] != 0)))) {
LAB_003ad998:
    param_1[6] = DAT_0046386c;
    return 0xfffffffe;
  }
  iVar12 = piVar17[1];
  if (iVar12 == 0x29a && param_2 != 4) goto LAB_003ad998;
  if (param_1[4] == 0) goto LAB_003ada04;
  iVar18 = piVar17[10];
  *piVar17 = (int)param_1;
  piVar17[10] = param_2;
  if (iVar12 == 0x2a) {
    if (piVar17[6] != 2) {
      uVar6 = 0;
      if ((piVar17[0x22] < 2) && (iVar12 = piVar17[0x21], 1 < iVar12)) {
        if (iVar12 < 6) {
          uVar6 = 0x40;
        }
        else if (iVar12 == 6) {
          uVar6 = 0x80;
        }
        else {
          uVar6 = 0xc0;
        }
      }
      uVar6 = piVar17[0xc] * 0x1000 - 0x7800U | uVar6;
      if (piVar17[0x1b] != 0) {
        uVar6 = uVar6 | 0x20;
      }
      iVar12 = piVar17[5];
      piVar17[1] = 0x71;
      piVar17[5] = iVar12 + 1;
      iVar10 = (uVar6 / 0x1f) * 0x1f + 0x1f;
      *(char *)(piVar17[2] + iVar12) = (char)((uint)iVar10 >> 8);
      iVar12 = piVar17[5];
      piVar17[5] = iVar12 + 1;
      *(char *)(piVar17[2] + iVar12) = (char)iVar10;
      if (piVar17[0x1b] != 0) {
        iVar12 = piVar17[5];
        iVar10 = param_1[0xc];
        piVar17[5] = iVar12 + 1;
        *(char *)(piVar17[2] + iVar12) = (char)((uint)iVar10 >> 0x18);
        iVar12 = piVar17[5];
        piVar17[5] = iVar12 + 1;
        *(char *)(piVar17[2] + iVar12) = (char)((uint)iVar10 >> 0x10);
        iVar10 = piVar17[5];
        iVar12 = param_1[0xc];
        piVar17[5] = iVar10 + 1;
        *(char *)(piVar17[2] + iVar10) = (char)((uint)iVar12 >> 8);
        iVar10 = piVar17[5];
        piVar17[5] = iVar10 + 1;
        *(char *)(piVar17[2] + iVar10) = (char)iVar12;
      }
      iVar10 = FUN_003aaf64(0,0);
      iVar12 = piVar17[1];
      param_1[0xc] = iVar10;
      goto joined_r0x003ad3da;
    }
    iVar12 = FUN_003ab508(0,0);
    iVar15 = piVar17[5];
    iVar10 = piVar17[2];
    param_1[0xc] = iVar12;
    piVar17[5] = iVar15 + 1;
    *(undefined1 *)(iVar10 + iVar15) = 0x1f;
    iVar12 = piVar17[5];
    piVar17[5] = iVar12 + 1;
    *(undefined1 *)(piVar17[2] + iVar12) = 0x8b;
    iVar12 = piVar17[5];
    piVar17[5] = iVar12 + 1;
    *(undefined1 *)(piVar17[2] + iVar12) = 8;
    piVar16 = (int *)piVar17[7];
    if (piVar16 != (int *)0x0) {
      if (piVar16[0xb] == 0) {
        cVar9 = '\0';
      }
      else {
        cVar9 = '\x02';
      }
      if (*piVar16 != 0) {
        cVar9 = cVar9 + '\x01';
      }
      if (piVar16[4] == 0) {
        cVar11 = '\0';
      }
      else {
        cVar11 = '\x04';
      }
      iVar12 = piVar17[5];
      if (piVar16[7] == 0) {
        cVar4 = '\0';
      }
      else {
        cVar4 = '\b';
      }
      if (piVar16[9] == 0) {
        cVar5 = '\0';
      }
      else {
        cVar5 = '\x10';
      }
      piVar17[5] = iVar12 + 1;
      *(char *)(piVar17[2] + iVar12) = cVar11 + cVar9 + cVar4 + cVar5;
      iVar12 = piVar17[5];
      uVar8 = *(undefined4 *)(piVar17[7] + 4);
      piVar17[5] = iVar12 + 1;
      *(char *)(piVar17[2] + iVar12) = (char)uVar8;
      iVar12 = piVar17[5];
      uVar8 = *(undefined4 *)(piVar17[7] + 4);
      piVar17[5] = iVar12 + 1;
      *(char *)(piVar17[2] + iVar12) = (char)((uint)uVar8 >> 8);
      iVar12 = piVar17[5];
      uVar1 = *(undefined2 *)(piVar17[7] + 6);
      piVar17[5] = iVar12 + 1;
      *(char *)(piVar17[2] + iVar12) = (char)uVar1;
      iVar12 = piVar17[5];
      uVar2 = *(undefined1 *)(piVar17[7] + 7);
      piVar17[5] = iVar12 + 1;
      *(undefined1 *)(piVar17[2] + iVar12) = uVar2;
      iVar12 = piVar17[0x21];
      iVar10 = piVar17[5];
      bVar24 = iVar12 == 9;
      if (bVar24) {
        iVar12 = 2;
      }
      piVar17[5] = iVar10 + 1;
      if (!bVar24) {
        uVar6 = (uint)(iVar12 < 2);
        if (1 < piVar17[0x22]) {
          uVar6 = 1;
        }
        iVar12 = uVar6 << 2;
      }
      *(char *)(piVar17[2] + iVar10) = (char)iVar12;
      iVar12 = piVar17[5];
      uVar8 = *(undefined4 *)(piVar17[7] + 0xc);
      piVar17[5] = iVar12 + 1;
      *(char *)(piVar17[2] + iVar12) = (char)uVar8;
      iVar12 = piVar17[7];
      if (*(int *)(iVar12 + 0x10) != 0) {
        iVar10 = piVar17[5];
        uVar8 = *(undefined4 *)(iVar12 + 0x14);
        piVar17[5] = iVar10 + 1;
        *(char *)(piVar17[2] + iVar10) = (char)uVar8;
        iVar12 = piVar17[5];
        uVar8 = *(undefined4 *)(piVar17[7] + 0x14);
        piVar17[5] = iVar12 + 1;
        *(char *)(piVar17[2] + iVar12) = (char)((uint)uVar8 >> 8);
        iVar12 = piVar17[7];
      }
      if (*(int *)(iVar12 + 0x2c) != 0) {
        iVar10 = FUN_003ab508(param_1[0xc],piVar17[2],piVar17[5]);
        iVar12 = piVar17[7];
        param_1[0xc] = iVar10;
      }
      piVar17[8] = 0;
      piVar17[1] = 0x45;
      goto LAB_003ad3e0;
    }
    iVar12 = piVar17[5];
    piVar17[5] = iVar12 + 1;
    *(undefined1 *)(piVar17[2] + iVar12) = 0;
    iVar12 = piVar17[5];
    piVar17[5] = iVar12 + 1;
    *(undefined1 *)(piVar17[2] + iVar12) = 0;
    iVar12 = piVar17[5];
    piVar17[5] = iVar12 + 1;
    *(undefined1 *)(piVar17[2] + iVar12) = 0;
    iVar12 = piVar17[5];
    piVar17[5] = iVar12 + 1;
    *(undefined1 *)(piVar17[2] + iVar12) = 0;
    iVar12 = piVar17[5];
    piVar17[5] = iVar12 + 1;
    *(undefined1 *)(piVar17[2] + iVar12) = 0;
    iVar12 = piVar17[0x21];
    iVar10 = piVar17[5];
    bVar24 = iVar12 == 9;
    if (bVar24) {
      iVar12 = 2;
    }
    piVar17[5] = iVar10 + 1;
    if (!bVar24) {
      uVar6 = (uint)(iVar12 < 2);
      if (1 < piVar17[0x22]) {
        uVar6 = 1;
      }
      iVar12 = uVar6 << 2;
    }
    *(char *)(piVar17[2] + iVar10) = (char)iVar12;
    iVar12 = piVar17[5];
    piVar17[5] = iVar12 + 1;
    *(undefined1 *)(piVar17[2] + iVar12) = 3;
    iVar12 = 0x71;
    uVar6 = piVar17[5];
    piVar17[1] = 0x71;
LAB_003acf54:
    if (iVar12 == 0x5b) {
      iVar12 = piVar17[7];
      goto LAB_003ad64c;
    }
LAB_003acf5a:
    if (iVar12 == 0x67) {
      iVar12 = *(int *)(piVar17[7] + 0x2c);
      goto LAB_003ad47e;
    }
  }
  else {
joined_r0x003ad3da:
    if (iVar12 == 0x45) {
      iVar12 = piVar17[7];
LAB_003ad3e0:
      if (*(int *)(iVar12 + 0x10) == 0) {
        uVar6 = piVar17[5];
        piVar17[1] = 0x49;
      }
      else {
        uVar23 = *(uint *)(iVar12 + 0x14);
        uVar13 = piVar17[8];
        uVar6 = piVar17[5];
        if (uVar13 < (uVar23 & 0xffff)) {
          uVar7 = uVar6;
          uVar19 = uVar6;
          while( true ) {
            if (piVar17[3] == uVar6) {
              if (*(int *)(iVar12 + 0x2c) != 0 && uVar7 < uVar6) {
                iVar12 = FUN_003ab508(param_1[0xc],uVar7 + piVar17[2],uVar6 - uVar7);
                param_1[0xc] = iVar12;
              }
              iVar12 = param_1[7];
              FUN_003b3974(iVar12);
              uVar6 = *(uint *)(iVar12 + 0x14);
              if ((uint)param_1[4] <= *(uint *)(iVar12 + 0x14)) {
                uVar6 = param_1[4];
              }
              if (uVar6 != 0) {
                memcpy((void *)param_1[3],*(void **)(iVar12 + 0x10),uVar6);
                iVar10 = *(int *)(iVar12 + 0x10);
                iVar15 = param_1[5];
                iVar21 = *(int *)(iVar12 + 0x14) - uVar6;
                iVar22 = param_1[4];
                param_1[3] = param_1[3] + uVar6;
                *(uint *)(iVar12 + 0x10) = iVar10 + uVar6;
                param_1[5] = iVar15 + uVar6;
                param_1[4] = iVar22 - uVar6;
                *(int *)(iVar12 + 0x14) = iVar21;
                if (iVar21 == 0) {
                  *(undefined4 *)(iVar12 + 0x10) = *(undefined4 *)(iVar12 + 8);
                }
              }
              uVar6 = piVar17[5];
              uVar13 = piVar17[8];
              iVar12 = piVar17[7];
              uVar7 = uVar6;
              uVar19 = uVar6;
              if (uVar6 == piVar17[3]) {
                uVar23 = *(uint *)(iVar12 + 0x14);
                goto LAB_003ad46a;
              }
            }
            iVar12 = *(int *)(iVar12 + 0x10);
            piVar17[5] = uVar6 + 1;
            *(undefined1 *)(piVar17[2] + uVar6) = *(undefined1 *)(iVar12 + uVar13);
            iVar12 = piVar17[7];
            uVar23 = *(uint *)(iVar12 + 0x14);
            uVar13 = piVar17[8] + 1;
            piVar17[8] = uVar13;
            if ((uVar23 & 0xffff) <= uVar13) break;
            uVar6 = piVar17[5];
          }
          if (*(int *)(iVar12 + 0x2c) == 0) {
            uVar6 = piVar17[5];
          }
          else {
            uVar6 = piVar17[5];
            if (uVar19 < uVar6) {
              iVar10 = FUN_003ab508(param_1[0xc],piVar17[2] + uVar19,uVar6 - uVar19);
              iVar12 = piVar17[7];
              uVar13 = piVar17[8];
              uVar6 = piVar17[5];
              uVar23 = *(uint *)(iVar12 + 0x14);
              param_1[0xc] = iVar10;
            }
          }
        }
LAB_003ad46a:
        if (uVar13 != uVar23) {
          iVar12 = piVar17[1];
          goto joined_r0x003ad472;
        }
        piVar17[8] = 0;
        piVar17[1] = 0x49;
      }
    }
    else {
      uVar6 = piVar17[5];
joined_r0x003ad472:
      if (iVar12 != 0x49) goto LAB_003acf54;
      iVar12 = piVar17[7];
    }
    if (*(int *)(iVar12 + 0x1c) == 0) {
      piVar17[1] = 0x5b;
    }
    else {
      uVar13 = uVar6;
      while( true ) {
        if (piVar17[3] == uVar6) {
          if (*(int *)(iVar12 + 0x2c) != 0 && uVar13 < uVar6) {
            iVar12 = FUN_003ab508(param_1[0xc],piVar17[2] + uVar13,uVar6 - uVar13);
            param_1[0xc] = iVar12;
          }
          iVar12 = param_1[7];
          FUN_003b3974(iVar12);
          uVar6 = *(uint *)(iVar12 + 0x14);
          if ((uint)param_1[4] <= *(uint *)(iVar12 + 0x14)) {
            uVar6 = param_1[4];
          }
          if (uVar6 != 0) {
            memcpy((void *)param_1[3],*(void **)(iVar12 + 0x10),uVar6);
            iVar10 = *(int *)(iVar12 + 0x10);
            iVar15 = param_1[5];
            iVar21 = *(int *)(iVar12 + 0x14) - uVar6;
            iVar22 = param_1[4];
            param_1[3] = param_1[3] + uVar6;
            *(uint *)(iVar12 + 0x10) = iVar10 + uVar6;
            param_1[5] = iVar15 + uVar6;
            param_1[4] = iVar22 - uVar6;
            *(int *)(iVar12 + 0x14) = iVar21;
            if (iVar21 == 0) {
              *(undefined4 *)(iVar12 + 0x10) = *(undefined4 *)(iVar12 + 8);
            }
          }
          uVar6 = piVar17[5];
          if (uVar6 == piVar17[3]) {
            iVar12 = piVar17[1];
            goto LAB_003acf54;
          }
          iVar12 = piVar17[7];
          uVar13 = uVar6;
        }
        iVar10 = piVar17[8];
        iVar12 = *(int *)(iVar12 + 0x1c);
        piVar17[8] = iVar10 + 1;
        cVar9 = *(char *)(iVar12 + iVar10);
        piVar17[5] = uVar6 + 1;
        *(char *)(piVar17[2] + uVar6) = cVar9;
        if (cVar9 == '\0') break;
        uVar6 = piVar17[5];
        iVar12 = piVar17[7];
      }
      iVar12 = piVar17[7];
      uVar6 = piVar17[5];
      if ((*(int *)(iVar12 + 0x2c) != 0) && (uVar13 < uVar6)) {
        iVar10 = FUN_003ab508(param_1[0xc],piVar17[2] + uVar13,uVar6 - uVar13);
        uVar6 = piVar17[5];
        iVar12 = piVar17[7];
        param_1[0xc] = iVar10;
      }
      piVar17[8] = 0;
      piVar17[1] = 0x5b;
    }
LAB_003ad64c:
    if (*(int *)(iVar12 + 0x24) == 0) {
      iVar12 = *(int *)(iVar12 + 0x2c);
      piVar17[1] = 0x67;
    }
    else {
      uVar13 = uVar6;
      while( true ) {
        if (piVar17[3] == uVar13) {
          if (*(int *)(iVar12 + 0x2c) != 0 && uVar6 < uVar13) {
            iVar12 = FUN_003ab508(param_1[0xc],uVar6 + piVar17[2],uVar13 - uVar6);
            param_1[0xc] = iVar12;
          }
          iVar12 = param_1[7];
          FUN_003b3974(iVar12);
          uVar6 = *(uint *)(iVar12 + 0x14);
          if ((uint)param_1[4] <= *(uint *)(iVar12 + 0x14)) {
            uVar6 = param_1[4];
          }
          if (uVar6 != 0) {
            memcpy((void *)param_1[3],*(void **)(iVar12 + 0x10),uVar6);
            iVar10 = *(int *)(iVar12 + 0x10);
            iVar15 = param_1[5];
            iVar21 = *(int *)(iVar12 + 0x14) - uVar6;
            iVar22 = param_1[4];
            param_1[3] = param_1[3] + uVar6;
            *(uint *)(iVar12 + 0x10) = iVar10 + uVar6;
            param_1[5] = iVar15 + uVar6;
            param_1[4] = iVar22 - uVar6;
            *(int *)(iVar12 + 0x14) = iVar21;
            if (iVar21 == 0) {
              *(undefined4 *)(iVar12 + 0x10) = *(undefined4 *)(iVar12 + 8);
            }
          }
          uVar6 = piVar17[5];
          iVar12 = piVar17[7];
          uVar13 = uVar6;
          if (uVar6 == piVar17[3]) {
            if (*(int *)(iVar12 + 0x2c) != 0) {
              iVar12 = piVar17[1];
              goto LAB_003acf5a;
            }
            if (piVar17[1] != 0x67) goto LAB_003acf60;
            goto LAB_003ad6c4;
          }
        }
        iVar10 = piVar17[8];
        iVar12 = *(int *)(iVar12 + 0x24);
        piVar17[8] = iVar10 + 1;
        cVar9 = *(char *)(iVar12 + iVar10);
        piVar17[5] = uVar13 + 1;
        *(char *)(piVar17[2] + uVar13) = cVar9;
        if (cVar9 == '\0') break;
        uVar13 = piVar17[5];
        iVar12 = piVar17[7];
      }
      iVar12 = *(int *)(piVar17[7] + 0x2c);
      if (iVar12 == 0) {
        uVar13 = piVar17[5];
      }
      else {
        uVar13 = piVar17[5];
        if (uVar6 < uVar13) {
          iVar12 = FUN_003ab508(param_1[0xc],uVar6 + piVar17[2],uVar13 - uVar6);
          iVar10 = piVar17[7];
          uVar13 = piVar17[5];
          param_1[0xc] = iVar12;
          iVar12 = *(int *)(iVar10 + 0x2c);
        }
      }
      piVar17[1] = 0x67;
      uVar6 = uVar13;
    }
LAB_003ad47e:
    if (iVar12 == 0) {
LAB_003ad6c4:
      piVar17[1] = 0x71;
    }
    else {
      if ((uint)piVar17[3] < uVar6 + 2) {
        iVar12 = param_1[7];
        FUN_003b3974(iVar12);
        uVar6 = *(uint *)(iVar12 + 0x14);
        if ((uint)param_1[4] <= *(uint *)(iVar12 + 0x14)) {
          uVar6 = param_1[4];
        }
        if (uVar6 != 0) {
          memcpy((void *)param_1[3],*(void **)(iVar12 + 0x10),uVar6);
          iVar10 = *(int *)(iVar12 + 0x10);
          iVar15 = param_1[5];
          iVar21 = *(int *)(iVar12 + 0x14) - uVar6;
          iVar22 = param_1[4];
          param_1[3] = param_1[3] + uVar6;
          *(uint *)(iVar12 + 0x10) = iVar10 + uVar6;
          param_1[5] = iVar15 + uVar6;
          param_1[4] = iVar22 - uVar6;
          *(int *)(iVar12 + 0x14) = iVar21;
          if (iVar21 == 0) {
            *(undefined4 *)(iVar12 + 0x10) = *(undefined4 *)(iVar12 + 8);
          }
        }
        uVar6 = piVar17[5];
        if ((uint)piVar17[3] < uVar6 + 2) goto LAB_003acf60;
      }
      iVar12 = param_1[0xc];
      piVar17[5] = uVar6 + 1;
      *(char *)(piVar17[2] + uVar6) = (char)iVar12;
      iVar10 = param_1[0xc];
      iVar12 = piVar17[5];
      piVar17[5] = iVar12 + 1;
      *(char *)(piVar17[2] + iVar12) = (char)((uint)iVar10 >> 8);
      iVar12 = FUN_003ab508(0,0);
      param_1[0xc] = iVar12;
      uVar6 = piVar17[5];
      piVar17[1] = 0x71;
    }
  }
LAB_003acf60:
  if (uVar6 == 0) {
    if (param_1[1] == 0) {
      if (param_2 == 5) {
        iVar12 = 9;
      }
      else {
        iVar12 = 0;
      }
      if (iVar18 < 5) {
        iVar10 = 0;
      }
      else {
        iVar10 = 9;
      }
      if ((int)(param_2 * 2 - iVar12) <= iVar18 * 2 - iVar10 && param_2 != 4) goto LAB_003ada04;
      iVar12 = piVar17[1];
      goto LAB_003ad074;
    }
    if (piVar17[1] == 0x29a) {
LAB_003ada04:
      param_1[6] = (int)PTR_s_buffer_error_00463878;
      return 0xfffffffb;
    }
  }
  else {
    iVar12 = param_1[7];
    FUN_003b3974(iVar12);
    uVar13 = param_1[4];
    uVar6 = *(uint *)(iVar12 + 0x14);
    if (uVar13 <= *(uint *)(iVar12 + 0x14)) {
      uVar6 = uVar13;
    }
    if (uVar6 != 0) {
      memcpy((void *)param_1[3],*(void **)(iVar12 + 0x10),uVar6);
      iVar18 = *(int *)(iVar12 + 0x10);
      iVar10 = param_1[5];
      iVar22 = *(int *)(iVar12 + 0x14) - uVar6;
      iVar15 = param_1[4];
      param_1[3] = param_1[3] + uVar6;
      *(uint *)(iVar12 + 0x10) = iVar18 + uVar6;
      uVar13 = iVar15 - uVar6;
      param_1[5] = iVar10 + uVar6;
      param_1[4] = uVar13;
      *(int *)(iVar12 + 0x14) = iVar22;
      if (iVar22 == 0) {
        *(undefined4 *)(iVar12 + 0x10) = *(undefined4 *)(iVar12 + 8);
      }
    }
    if (uVar13 == 0) goto LAB_003ad2f0;
    iVar12 = piVar17[1];
    if (iVar12 == 0x29a) {
      if (param_1[1] != 0) goto LAB_003ada04;
    }
    else if (param_1[1] != 0) goto LAB_003acf78;
LAB_003ad074:
    if (piVar17[0x1d] == 0) {
      if (param_2 == 0) {
        return 0;
      }
      if (iVar12 == 0x29a) goto LAB_003acfc4;
    }
  }
LAB_003acf78:
  if (piVar17[0x22] == 2) {
    do {
      iVar12 = piVar17[0x1d];
      do {
        if ((iVar12 == 0) && (FUN_003abb74(piVar17), piVar17[0x1d] == 0)) {
          if (param_2 == 0) goto LAB_003ad222;
          piVar17[0x5ad] = 0;
          if (param_2 == 4) {
            iVar12 = piVar17[0x17];
            if (-1 < iVar12) {
              iVar18 = piVar17[0xe];
            }
            else {
              iVar18 = 0;
            }
            iVar10 = piVar17[0x1b] - iVar12;
            if (-1 < iVar12) {
              iVar18 = iVar18 + iVar12;
            }
            goto LAB_003adc98;
          }
          if (piVar17[0x5a8] == 0) goto LAB_003ad24a;
          iVar12 = piVar17[0x17];
          if (-1 < iVar12) goto LAB_003ad1c8;
          iVar18 = 0;
          goto LAB_003ad1cc;
        }
        piVar16 = piVar17 + 0x5a8;
        piVar17[0x18] = 0;
        iVar12 = *piVar16;
        bVar3 = *(byte *)(piVar17[0xe] + piVar17[0x1b]);
        iVar18 = piVar17[0x5a6];
        *(undefined2 *)(piVar17[0x5a9] + iVar12 * 2) = 0;
        *piVar16 = iVar12 + 1;
        *(byte *)(iVar18 + iVar12) = bVar3;
        *(short *)(piVar17 + bVar3 + 0x25) = (short)piVar17[bVar3 + 0x25] + 1;
        iVar12 = piVar17[0x1d] + -1;
        iVar18 = piVar17[0x1b];
        piVar17[0x1d] = iVar12;
        piVar17[0x1b] = iVar18 + 1;
      } while (*piVar16 != piVar17[0x5a7] + -1);
      iVar12 = piVar17[0x17];
      if (iVar12 < 0) {
        iVar10 = 0;
      }
      else {
        iVar10 = piVar17[0xe] + iVar12;
      }
      FUN_003b3ab8(piVar17,iVar10,(iVar18 + 1) - iVar12,0);
      iVar12 = *piVar17;
      iVar18 = *(int *)(iVar12 + 0x1c);
      piVar17[0x17] = piVar17[0x1b];
      FUN_003b3974(iVar18);
      uVar6 = *(uint *)(iVar18 + 0x14);
      if (*(uint *)(iVar12 + 0x10) <= *(uint *)(iVar18 + 0x14)) {
        uVar6 = *(uint *)(iVar12 + 0x10);
      }
      if (uVar6 != 0) {
        memcpy(*(void **)(iVar12 + 0xc),*(void **)(iVar18 + 0x10),uVar6);
        iVar10 = *(int *)(iVar18 + 0x10);
        iVar15 = *(int *)(iVar12 + 0x14);
        iVar21 = *(int *)(iVar18 + 0x14) - uVar6;
        iVar22 = *(int *)(iVar12 + 0x10);
        *(uint *)(iVar12 + 0xc) = *(int *)(iVar12 + 0xc) + uVar6;
        *(uint *)(iVar18 + 0x10) = iVar10 + uVar6;
        *(uint *)(iVar12 + 0x14) = iVar15 + uVar6;
        *(uint *)(iVar12 + 0x10) = iVar22 - uVar6;
        *(int *)(iVar18 + 0x14) = iVar21;
        if (iVar21 == 0) {
          *(undefined4 *)(iVar18 + 0x10) = *(undefined4 *)(iVar18 + 8);
        }
      }
    } while (*(int *)(*piVar17 + 0x10) != 0);
  }
  else if (piVar17[0x22] == 3) {
    do {
      uVar6 = piVar17[0x1d];
LAB_003ad756:
      do {
        if (uVar6 < 0x103) {
          FUN_003abb74(piVar17);
          uVar6 = piVar17[0x1d];
          if (0x102 < uVar6) goto LAB_003ad75c;
          if (param_2 == 0) goto LAB_003ad222;
          if (uVar6 != 0) {
            piVar17[0x18] = 0;
            if (2 < uVar6) goto LAB_003ad760;
            iVar18 = piVar17[0x1b];
            iVar12 = piVar17[0xe];
            goto LAB_003ad778;
          }
          piVar17[0x5ad] = 0;
          if (param_2 == 4) {
            iVar10 = piVar17[0x17];
            iVar18 = 0;
            if (-1 < iVar10) {
              iVar18 = piVar17[0xe] + iVar10;
            }
            iVar10 = piVar17[0x1b] - iVar10;
LAB_003adc98:
            FUN_003b3ab8(piVar17,iVar18,iVar10,1);
            iVar18 = *piVar17;
            iVar12 = *(int *)(iVar18 + 0x1c);
            piVar17[0x17] = piVar17[0x1b];
            FUN_003b3974(iVar12);
            uVar6 = *(uint *)(iVar12 + 0x14);
            if (*(uint *)(iVar18 + 0x10) <= *(uint *)(iVar12 + 0x14)) {
              uVar6 = *(uint *)(iVar18 + 0x10);
            }
            if (uVar6 != 0) {
              memcpy(*(void **)(iVar18 + 0xc),*(void **)(iVar12 + 0x10),uVar6);
              iVar10 = *(int *)(iVar12 + 0x10);
              iVar15 = *(int *)(iVar18 + 0x14);
              iVar21 = *(int *)(iVar12 + 0x14) - uVar6;
              iVar22 = *(int *)(iVar18 + 0x10);
              *(uint *)(iVar18 + 0xc) = *(int *)(iVar18 + 0xc) + uVar6;
              *(uint *)(iVar12 + 0x10) = iVar10 + uVar6;
              *(uint *)(iVar18 + 0x14) = iVar15 + uVar6;
              *(uint *)(iVar18 + 0x10) = iVar22 - uVar6;
              *(int *)(iVar12 + 0x14) = iVar21;
              if (iVar21 == 0) {
                *(undefined4 *)(iVar12 + 0x10) = *(undefined4 *)(iVar12 + 8);
              }
            }
            uVar6 = 0;
            if (*(int *)(*piVar17 + 0x10) != 0) {
              uVar6 = 1;
            }
            goto LAB_003ad216;
          }
          if (piVar17[0x5a8] != 0) {
            iVar12 = piVar17[0x17];
            if (iVar12 < 0) {
              iVar18 = 0;
            }
            else {
LAB_003ad1c8:
              iVar18 = piVar17[0xe] + iVar12;
            }
LAB_003ad1cc:
            FUN_003b3ab8(piVar17,iVar18,piVar17[0x1b] - iVar12,0);
            iVar18 = *piVar17;
            iVar12 = *(int *)(iVar18 + 0x1c);
            piVar17[0x17] = piVar17[0x1b];
            FUN_003b3974(iVar12);
            uVar6 = *(uint *)(iVar12 + 0x14);
            if (*(uint *)(iVar18 + 0x10) <= *(uint *)(iVar12 + 0x14)) {
              uVar6 = *(uint *)(iVar18 + 0x10);
            }
            if (uVar6 != 0) {
              memcpy(*(void **)(iVar18 + 0xc),*(void **)(iVar12 + 0x10),uVar6);
              iVar10 = *(int *)(iVar12 + 0x10);
              iVar15 = *(int *)(iVar18 + 0x14);
              iVar21 = *(int *)(iVar12 + 0x14) - uVar6;
              iVar22 = *(int *)(iVar18 + 0x10);
              *(uint *)(iVar18 + 0xc) = *(int *)(iVar18 + 0xc) + uVar6;
              *(uint *)(iVar12 + 0x10) = iVar10 + uVar6;
              *(uint *)(iVar18 + 0x14) = iVar15 + uVar6;
              *(uint *)(iVar18 + 0x10) = iVar22 - uVar6;
              *(int *)(iVar12 + 0x14) = iVar21;
              if (iVar21 == 0) {
                *(undefined4 *)(iVar12 + 0x10) = *(undefined4 *)(iVar12 + 8);
              }
            }
            uVar6 = (uint)(*(int *)(*piVar17 + 0x10) != 0);
            uVar13 = uVar6;
            goto joined_r0x003ad20c;
          }
          goto LAB_003ad24a;
        }
LAB_003ad75c:
        piVar17[0x18] = 0;
LAB_003ad760:
        iVar18 = piVar17[0x1b];
        iVar12 = piVar17[0xe];
        if (iVar18 != 0) {
          iVar10 = iVar12 + iVar18 + -1;
          cVar9 = *(char *)(iVar12 + iVar18 + -1);
          if (((cVar9 == *(char *)(iVar10 + 1)) && (cVar9 == *(char *)(iVar10 + 2))) &&
             (cVar9 == *(char *)(iVar10 + 3))) {
            pcVar20 = (char *)(iVar10 + 3);
            pcVar14 = (char *)(iVar18 + 0x102 + iVar12);
            do {
              if (cVar9 != pcVar20[1]) {
                pcVar20 = pcVar20 + 1;
                break;
              }
              if (cVar9 != pcVar20[2]) {
                pcVar20 = pcVar20 + 2;
                break;
              }
              if (cVar9 != pcVar20[3]) {
                pcVar20 = pcVar20 + 3;
                break;
              }
              if (cVar9 != pcVar20[4]) {
                pcVar20 = pcVar20 + 4;
                break;
              }
              if (cVar9 != pcVar20[5]) {
                pcVar20 = pcVar20 + 5;
                break;
              }
              if (cVar9 != pcVar20[6]) {
                pcVar20 = pcVar20 + 6;
                break;
              }
              if (cVar9 != pcVar20[7]) {
                pcVar20 = pcVar20 + 7;
                break;
              }
              pcVar20 = pcVar20 + 8;
            } while (pcVar20 < pcVar14 && *pcVar20 == cVar9);
            uVar13 = 0x102 - ((int)pcVar14 - (int)pcVar20);
            piVar17[0x18] = uVar13;
            if (uVar6 < uVar13) {
              piVar17[0x18] = uVar6;
              uVar13 = uVar6;
            }
            else if (uVar13 < 3) goto LAB_003ad778;
            piVar16 = piVar17 + 0x5a8;
            iVar12 = *piVar16;
            iVar18 = piVar17[0x5a6];
            *(undefined2 *)(piVar17[0x5a9] + iVar12 * 2) = 1;
            *piVar16 = iVar12 + 1;
            *(char *)(iVar18 + iVar12) = (char)(uVar13 - 3);
            *(short *)(piVar17 + (byte)(&DAT_0041af48)[uVar13 - 3 & 0xff] + 0x126) =
                 (short)piVar17[(byte)(&DAT_0041af48)[uVar13 - 3 & 0xff] + 0x126] + 1;
            *(short *)(piVar17 + 0x262) = (short)piVar17[0x262] + 1;
            iVar12 = piVar17[0x18];
            piVar17[0x18] = 0;
            uVar6 = piVar17[0x1d] - iVar12;
            iVar12 = piVar17[0x1b] + iVar12;
            piVar17[0x1d] = uVar6;
            piVar17[0x1b] = iVar12;
            if (piVar17[0x5a7] + -1 == *piVar16) break;
            goto LAB_003ad756;
          }
        }
LAB_003ad778:
        bVar3 = *(byte *)(iVar12 + iVar18);
        piVar16 = piVar17 + 0x5a8;
        iVar18 = *piVar16;
        iVar12 = piVar17[0x5a6];
        *(undefined2 *)(piVar17[0x5a9] + iVar18 * 2) = 0;
        *piVar16 = iVar18 + 1;
        *(byte *)(iVar12 + iVar18) = bVar3;
        *(short *)(piVar17 + bVar3 + 0x25) = (short)piVar17[bVar3 + 0x25] + 1;
        uVar6 = piVar17[0x1d] - 1;
        iVar12 = piVar17[0x1b] + 1;
        piVar17[0x1d] = uVar6;
        piVar17[0x1b] = iVar12;
      } while (piVar17[0x5a7] + -1 != *piVar16);
      iVar18 = piVar17[0x17];
      if (iVar18 < 0) {
        iVar10 = 0;
      }
      else {
        iVar10 = piVar17[0xe] + iVar18;
      }
      FUN_003b3ab8(piVar17,iVar10,iVar12 - iVar18,0);
      iVar12 = *piVar17;
      iVar18 = *(int *)(iVar12 + 0x1c);
      piVar17[0x17] = piVar17[0x1b];
      FUN_003b3974(iVar18);
      uVar6 = *(uint *)(iVar18 + 0x14);
      if (*(uint *)(iVar12 + 0x10) <= *(uint *)(iVar18 + 0x14)) {
        uVar6 = *(uint *)(iVar12 + 0x10);
      }
      if (uVar6 != 0) {
        memcpy(*(void **)(iVar12 + 0xc),*(void **)(iVar18 + 0x10),uVar6);
        iVar10 = *(int *)(iVar18 + 0x10);
        iVar15 = *(int *)(iVar12 + 0x14);
        iVar21 = *(int *)(iVar18 + 0x14) - uVar6;
        iVar22 = *(int *)(iVar12 + 0x10);
        *(uint *)(iVar12 + 0xc) = *(int *)(iVar12 + 0xc) + uVar6;
        *(uint *)(iVar18 + 0x10) = iVar10 + uVar6;
        *(uint *)(iVar12 + 0x14) = iVar15 + uVar6;
        *(uint *)(iVar12 + 0x10) = iVar22 - uVar6;
        *(int *)(iVar18 + 0x14) = iVar21;
        if (iVar21 == 0) {
          *(undefined4 *)(iVar18 + 0x10) = *(undefined4 *)(iVar18 + 8);
        }
      }
    } while (*(int *)(*piVar17 + 0x10) != 0);
  }
  else {
    uVar6 = (**(code **)(&DAT_004637ec + piVar17[0x21] * 0xc))(piVar17,param_2);
    if (uVar6 - 2 < 2) {
      uVar6 = uVar6 & 0xfffffffd;
LAB_003ad216:
      piVar17[1] = 0x29a;
      if (uVar6 != 0) goto LAB_003acfc4;
    }
    else {
      uVar13 = uVar6 & 0xfffffffd;
joined_r0x003ad20c:
      if (uVar13 != 0) {
        if (uVar6 != 1) {
LAB_003acfc4:
          if (param_2 != 4) {
            return 0;
          }
          if (piVar17[6] < 1) {
            return 1;
          }
          if (piVar17[6] == 2) {
            iVar18 = piVar17[5];
            iVar12 = param_1[0xc];
            piVar17[5] = iVar18 + 1;
            *(char *)(piVar17[2] + iVar18) = (char)iVar12;
            iVar18 = param_1[0xc];
            iVar12 = piVar17[5];
            piVar17[5] = iVar12 + 1;
            *(char *)(piVar17[2] + iVar12) = (char)((uint)iVar18 >> 8);
            iVar12 = piVar17[5];
            uVar1 = *(undefined2 *)((int)param_1 + 0x32);
            piVar17[5] = iVar12 + 1;
            *(char *)(piVar17[2] + iVar12) = (char)uVar1;
            iVar12 = piVar17[5];
            uVar2 = *(undefined1 *)((int)param_1 + 0x33);
            piVar17[5] = iVar12 + 1;
            *(undefined1 *)(piVar17[2] + iVar12) = uVar2;
            iVar18 = piVar17[5];
            iVar12 = param_1[2];
            piVar17[5] = iVar18 + 1;
            *(char *)(piVar17[2] + iVar18) = (char)iVar12;
            iVar18 = param_1[2];
            iVar12 = piVar17[5];
            piVar17[5] = iVar12 + 1;
            *(char *)(piVar17[2] + iVar12) = (char)((uint)iVar18 >> 8);
            iVar12 = piVar17[5];
            piVar17[5] = iVar12 + 1;
            *(char *)(piVar17[2] + iVar12) = (char)*(undefined2 *)((int)param_1 + 10);
            iVar12 = piVar17[5];
            uVar2 = *(undefined1 *)((int)param_1 + 0xb);
            piVar17[5] = iVar12 + 1;
            *(undefined1 *)(piVar17[2] + iVar12) = uVar2;
          }
          else {
            iVar18 = param_1[0xc];
            iVar12 = piVar17[5];
            piVar17[5] = iVar12 + 1;
            *(char *)(piVar17[2] + iVar12) = (char)((uint)iVar18 >> 0x18);
            iVar12 = piVar17[5];
            piVar17[5] = iVar12 + 1;
            *(char *)(piVar17[2] + iVar12) = (char)((uint)iVar18 >> 0x10);
            iVar12 = param_1[0xc];
            iVar18 = piVar17[5];
            piVar17[5] = iVar18 + 1;
            *(char *)(piVar17[2] + iVar18) = (char)((uint)iVar12 >> 8);
            iVar18 = piVar17[5];
            piVar17[5] = iVar18 + 1;
            *(char *)(piVar17[2] + iVar18) = (char)iVar12;
          }
          iVar12 = param_1[7];
          FUN_003b3974(iVar12);
          uVar6 = *(uint *)(iVar12 + 0x14);
          if ((uint)param_1[4] <= *(uint *)(iVar12 + 0x14)) {
            uVar6 = param_1[4];
          }
          if (uVar6 != 0) {
            memcpy((void *)param_1[3],*(void **)(iVar12 + 0x10),uVar6);
            iVar18 = *(int *)(iVar12 + 0x10);
            iVar10 = param_1[5];
            iVar15 = *(int *)(iVar12 + 0x14) - uVar6;
            iVar22 = param_1[4];
            param_1[3] = param_1[3] + uVar6;
            *(uint *)(iVar12 + 0x10) = iVar18 + uVar6;
            param_1[5] = iVar10 + uVar6;
            param_1[4] = iVar22 - uVar6;
            *(int *)(iVar12 + 0x14) = iVar15;
            if (iVar15 == 0) {
              *(undefined4 *)(iVar12 + 0x10) = *(undefined4 *)(iVar12 + 8);
            }
          }
          iVar18 = piVar17[6];
          iVar12 = iVar18;
          if (0 < iVar18) {
            iVar12 = -iVar18;
          }
          if (0 < iVar18) {
            piVar17[6] = iVar12;
          }
          return (uint)(piVar17[5] == 0);
        }
LAB_003ad24a:
        if (param_2 == 1) {
          FUN_003b39cc(piVar17);
        }
        else if ((param_2 != 5) && (FUN_003b3870(piVar17,0,0), param_2 == 3)) {
          iVar12 = piVar17[0x13];
          __s = (void *)piVar17[0x11];
          *(undefined2 *)((int)__s + (iVar12 + 0x7fffffff) * 2) = 0;
          memset(__s,0,(iVar12 + 0x7fffffff) * 2);
          if (piVar17[0x1d] == 0) {
            piVar17[0x1b] = 0;
            piVar17[0x17] = 0;
            piVar17[0x5ad] = 0;
          }
        }
        iVar12 = param_1[7];
        FUN_003b3974(iVar12);
        uVar13 = param_1[4];
        uVar6 = *(uint *)(iVar12 + 0x14);
        if (uVar13 <= *(uint *)(iVar12 + 0x14)) {
          uVar6 = uVar13;
        }
        if (uVar6 != 0) {
          memcpy((void *)param_1[3],*(void **)(iVar12 + 0x10),uVar6);
          iVar18 = *(int *)(iVar12 + 0x10);
          iVar10 = param_1[5];
          iVar22 = *(int *)(iVar12 + 0x14) - uVar6;
          iVar15 = param_1[4];
          param_1[3] = param_1[3] + uVar6;
          *(uint *)(iVar12 + 0x10) = iVar18 + uVar6;
          uVar13 = iVar15 - uVar6;
          param_1[5] = iVar10 + uVar6;
          param_1[4] = uVar13;
          *(int *)(iVar12 + 0x14) = iVar22;
          if (iVar22 == 0) {
            *(undefined4 *)(iVar12 + 0x10) = *(undefined4 *)(iVar12 + 8);
          }
        }
        if (uVar13 != 0) goto LAB_003acfc4;
        goto LAB_003ad2f0;
      }
    }
  }
LAB_003ad222:
  if (param_1[4] != 0) {
    return 0;
  }
LAB_003ad2f0:
  piVar17[10] = -1;
  return 0;
}

