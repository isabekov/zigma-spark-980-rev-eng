// rea decompile_all
// name: FUN_002c2554
// address: 0x2c2554
// body: available
// range: 0x2c2554-0x2c28c5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_002c2554(int *param_1,int *param_2,int param_3,undefined1 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  bool bVar13;
  bool bVar14;
  int *piVar17;
  int *piVar16;
  int *piVar15;
  int *local_54;
  int local_50;
  
  iVar1 = (int)param_2 - (int)param_1;
  if (0x153 < iVar1) {
    if (param_3 != 0) {
      local_54 = param_2;
      local_50 = param_3;
LAB_002c258a:
      iVar6 = param_1[5];
      local_50 = local_50 + -1;
      iVar1 = (((int)local_54 - (int)param_1 >> 2) * -0x33333333) / 2;
      iVar4 = param_1[iVar1 * 5];
      piVar8 = param_1 + iVar1 * 5;
      bVar13 = SBORROW4(iVar6,iVar4);
      iVar1 = iVar6 - iVar4;
      if (iVar6 == iVar4) {
        iVar2 = param_1[7];
        iVar3 = piVar8[2];
        bVar13 = SBORROW4(iVar2,iVar3);
        iVar1 = iVar2 - iVar3;
        if (iVar2 != iVar3) goto LAB_002c25b8;
        bVar13 = param_1[8] < piVar8[3];
      }
      else {
LAB_002c25b8:
        if (iVar1 < 0 == bVar13) {
          bVar13 = false;
        }
        else {
          bVar13 = true;
        }
      }
      if (bVar13) {
        iVar2 = local_54[-5];
        bVar13 = SBORROW4(iVar4,iVar2);
        iVar1 = iVar4 - iVar2;
        if (iVar4 == iVar2) {
          iVar4 = piVar8[2];
          iVar3 = local_54[-3];
          bVar13 = SBORROW4(iVar4,iVar3);
          iVar1 = iVar4 - iVar3;
          if (iVar4 != iVar3) goto LAB_002c25d0;
          if (piVar8[3] < local_54[-2]) goto LAB_002c27f8;
        }
        else {
LAB_002c25d0:
          if (iVar1 < 0 != bVar13) {
LAB_002c27f8:
            iVar1 = *param_1;
            iVar4 = param_1[1];
            iVar6 = param_1[2];
            iVar2 = param_1[3];
            goto LAB_002c25fc;
          }
        }
        bVar13 = SBORROW4(iVar6,iVar2);
        iVar1 = iVar6 - iVar2;
        if (iVar6 == iVar2) {
          iVar4 = param_1[7];
          iVar6 = local_54[-3];
          bVar13 = SBORROW4(iVar4,iVar6);
          iVar1 = iVar4 - iVar6;
          if (iVar4 != iVar6) goto LAB_002c25e2;
          bVar13 = param_1[8] < local_54[-2];
        }
        else {
LAB_002c25e2:
          if (iVar1 < 0 == bVar13) {
            bVar13 = false;
          }
          else {
            bVar13 = true;
          }
        }
        if (bVar13) {
LAB_002c27fc:
          iVar1 = *param_1;
          iVar4 = param_1[1];
          iVar6 = param_1[2];
          iVar2 = param_1[3];
          piVar8 = local_54 + -5;
          goto LAB_002c25fc;
        }
      }
      else {
        iVar2 = local_54[-5];
        bVar13 = SBORROW4(iVar6,iVar2);
        iVar1 = iVar6 - iVar2;
        if (iVar6 == iVar2) {
          iVar6 = param_1[7];
          iVar3 = local_54[-3];
          bVar13 = SBORROW4(iVar6,iVar3);
          iVar1 = iVar6 - iVar3;
          if (iVar6 != iVar3) goto LAB_002c27da;
          if (local_54[-2] <= param_1[8]) goto LAB_002c27e4;
        }
        else {
LAB_002c27da:
          if (iVar1 < 0 == bVar13) {
LAB_002c27e4:
            bVar13 = SBORROW4(iVar4,iVar2);
            iVar1 = iVar4 - iVar2;
            if (iVar4 == iVar2) {
              iVar4 = piVar8[2];
              iVar6 = local_54[-3];
              bVar13 = SBORROW4(iVar4,iVar6);
              iVar1 = iVar4 - iVar6;
              if (iVar4 != iVar6) goto LAB_002c27e8;
              bVar13 = piVar8[3] < local_54[-2];
            }
            else {
LAB_002c27e8:
              if (iVar1 < 0 == bVar13) {
                bVar13 = false;
              }
              else {
                bVar13 = true;
              }
            }
            if (!bVar13) goto LAB_002c27f8;
            goto LAB_002c27fc;
          }
        }
      }
      iVar1 = *param_1;
      iVar4 = param_1[1];
      iVar6 = param_1[2];
      iVar2 = param_1[3];
      piVar8 = param_1 + 5;
LAB_002c25fc:
      iVar11 = param_1[4];
      iVar3 = piVar8[1];
      iVar5 = piVar8[2];
      iVar7 = piVar8[3];
      *param_1 = *piVar8;
      param_1[1] = iVar3;
      param_1[2] = iVar5;
      param_1[3] = iVar7;
      param_1[4] = piVar8[4];
      *piVar8 = iVar1;
      piVar8[1] = iVar4;
      piVar8[2] = iVar6;
      piVar8[3] = iVar2;
      piVar8[4] = iVar11;
      piVar9 = param_1 + 5;
      iVar1 = *param_1;
      iVar4 = param_1[5];
      bVar14 = SBORROW4(iVar4,iVar1);
      bVar13 = iVar4 - iVar1 < 0;
      piVar8 = local_54;
      piVar10 = param_1 + 10;
      if (iVar4 == iVar1) goto LAB_002c2648;
LAB_002c2632:
      if (bVar13 != bVar14) goto LAB_002c263a;
LAB_002c266c:
      do {
        piVar15 = piVar8;
        piVar8 = piVar15 + -5;
        bVar13 = iVar1 < *piVar8;
        if ((*piVar8 != iVar1) || (bVar13 = param_1[2] < piVar15[-3], param_1[2] != piVar15[-3]))
        goto LAB_002c267a;
      } while (param_1[3] < piVar15[-2]);
      goto LAB_002c267e;
    }
    local_54 = param_2;
LAB_002c2700:
    iVar4 = (iVar1 >> 2) * -0x33333333;
    iVar1 = iVar4 + -2 >> 1;
    piVar8 = param_1 + iVar1 * 5 + -0x23;
    while( true ) {
      piVar10 = piVar8 + 0x23;
      piVar9 = piVar8 + 0x24;
      piVar15 = piVar8 + 0x25;
      piVar16 = piVar8 + 0x26;
      piVar17 = piVar8 + 0x27;
      HintPreloadData(piVar8);
      piVar8 = piVar8 + -5;
      FUN_002c23a8(param_1,iVar1,iVar4,*piVar10,*piVar9,*piVar15,*piVar16,*piVar17,param_4);
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
    }
    piVar8 = local_54 + -0x1e;
    do {
      iVar1 = piVar8[0x19];
      iVar4 = piVar8[0x1a];
      iVar2 = piVar8[0x1b];
      iVar5 = piVar8[0x1c];
      HintPreloadData(piVar8);
      iVar12 = (int)(piVar8 + 0x19) - (int)param_1;
      iVar11 = piVar8[0x1d];
      iVar6 = param_1[1];
      iVar3 = param_1[2];
      iVar7 = param_1[3];
      piVar8[0x19] = *param_1;
      piVar8[0x1a] = iVar6;
      piVar8[0x1b] = iVar3;
      piVar8[0x1c] = iVar7;
      piVar8[0x1d] = param_1[4];
      FUN_002c23a8(param_1,0,(iVar12 >> 2) * -0x33333333,iVar1,iVar4,iVar2,iVar5,iVar11,param_4);
      piVar8 = piVar8 + -5;
    } while (0x27 < iVar12);
  }
  return;
LAB_002c267a:
  if (!bVar13) {
LAB_002c267e:
    if (piVar8 <= piVar9) {
      FUN_002c2554(piVar9,local_54,local_50,param_4);
      iVar1 = (int)piVar9 - (int)param_1;
      if (iVar1 < 0x154) {
        return;
      }
      local_54 = piVar9;
      if (local_50 != 0) goto LAB_002c258a;
      goto LAB_002c2700;
    }
    iVar1 = *piVar9;
    iVar4 = piVar9[1];
    iVar2 = piVar9[2];
    iVar5 = piVar9[3];
    iVar11 = piVar9[4];
    iVar6 = piVar15[-4];
    iVar3 = piVar15[-3];
    iVar7 = piVar15[-2];
    *piVar9 = *piVar8;
    piVar9[1] = iVar6;
    piVar9[2] = iVar3;
    piVar9[3] = iVar7;
    piVar9[4] = piVar15[-1];
    *piVar8 = iVar1;
    piVar15[-4] = iVar4;
    piVar15[-3] = iVar2;
    piVar15[-2] = iVar5;
    piVar15[-1] = iVar11;
    iVar1 = *param_1;
LAB_002c263a:
    do {
      piVar9 = piVar10;
      piVar10 = piVar9 + 5;
      iVar4 = *piVar9;
      bVar14 = SBORROW4(iVar4,iVar1);
      bVar13 = iVar4 - iVar1 < 0;
      if (iVar4 != iVar1) goto LAB_002c2632;
LAB_002c2648:
      iVar4 = piVar10[-3];
      iVar6 = param_1[2];
      bVar14 = SBORROW4(iVar4,iVar6);
      bVar13 = iVar4 - iVar6 < 0;
      if (iVar4 != iVar6) goto LAB_002c2632;
      HintPreloadData(piVar10 + 0x12);
    } while (piVar10[-2] < param_1[3]);
  }
  goto LAB_002c266c;
}

