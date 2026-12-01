// rea decompile_all
// name: FUN_00228538
// address: 0x228538
// body: available
// range: 0x228538-0x22878f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00228538(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,int param_4,
                 undefined1 param_5)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  
  iVar3 = (int)param_3 - (int)param_1;
  if (0x10f < iVar3) {
    if (param_4 != 0) {
      puVar13 = param_3;
LAB_0022856a:
      uVar4 = param_1[6];
      iVar5 = param_1[7];
      param_4 = param_4 + -1;
      iVar11 = ((int)puVar13 - (int)param_1 >> 4) - ((int)puVar13 - (int)param_1 >> 0x1f) >> 1;
      puVar10 = param_1 + iVar11 * 4;
      uVar1 = puVar10[2];
      iVar3 = puVar10[3];
      uVar6 = puVar13[-2];
      iVar8 = puVar13[-1];
      if ((int)((iVar3 - iVar5) - (uint)(uVar1 < uVar4)) < 0 ==
          (SBORROW4(iVar3,iVar5) != SBORROW4(iVar3 - iVar5,(uint)(uVar1 < uVar4)))) {
        if ((int)((iVar8 - iVar5) - (uint)(uVar6 < uVar4)) < 0 ==
            (SBORROW4(iVar8,iVar5) != SBORROW4(iVar8 - iVar5,(uint)(uVar6 < uVar4)))) {
          if ((int)((iVar8 - iVar3) - (uint)(uVar6 < uVar1)) < 0 !=
              (SBORROW4(iVar8,iVar3) != SBORROW4(iVar8 - iVar3,(uint)(uVar6 < uVar1))))
          goto LAB_002285aa;
          goto LAB_0022873e;
        }
      }
      else {
        if ((int)((iVar8 - iVar3) - (uint)(uVar6 < uVar1)) < 0 !=
            (SBORROW4(iVar8,iVar3) != SBORROW4(iVar8 - iVar3,(uint)(uVar6 < uVar1)))) {
LAB_0022873e:
          uVar2 = puVar10[1];
          uVar9 = param_1[2];
          uVar15 = param_1[3];
          uVar12 = *param_1;
          uVar16 = param_1[1];
          *param_1 = *puVar10;
          param_1[1] = uVar2;
          uVar2 = puVar10[2];
          uVar7 = puVar10[3];
          param_1[iVar11 * 4] = uVar12;
          puVar10[1] = uVar16;
          param_1[2] = uVar2;
          param_1[3] = uVar7;
          puVar10[2] = uVar9;
          puVar10[3] = uVar15;
          uVar1 = puVar13[-2];
          iVar3 = puVar13[-1];
          goto LAB_002285d6;
        }
        if ((int)((iVar8 - iVar5) - (uint)(uVar6 < uVar4)) < 0 !=
            (SBORROW4(iVar8,iVar5) != SBORROW4(iVar8 - iVar5,(uint)(uVar6 < uVar4)))) {
LAB_002285aa:
          uVar7 = *param_1;
          uVar2 = puVar13[-3];
          uVar9 = param_1[1];
          uVar1 = param_1[2];
          iVar3 = param_1[3];
          *param_1 = puVar13[-4];
          param_1[1] = uVar2;
          uVar2 = puVar13[-1];
          puVar13[-4] = uVar7;
          puVar13[-3] = uVar9;
          param_1[2] = puVar13[-2];
          param_1[3] = uVar2;
          puVar13[-2] = uVar1;
          puVar13[-1] = iVar3;
          goto LAB_002285d6;
        }
      }
      uVar2 = param_1[4];
      uVar7 = param_1[5];
      param_1[4] = *param_1;
      param_1[5] = param_1[1];
      *param_1 = uVar2;
      param_1[1] = uVar7;
      uVar2 = param_1[2];
      uVar7 = param_1[3];
      param_1[2] = uVar4;
      param_1[3] = iVar5;
      param_1[6] = uVar2;
      param_1[7] = uVar7;
      uVar1 = puVar13[-2];
      iVar3 = puVar13[-1];
LAB_002285d6:
      uVar4 = param_1[2];
      iVar5 = param_1[3];
      puVar10 = puVar13;
      puVar17 = param_1 + 8;
      do {
        uVar6 = puVar17[-2];
        iVar8 = puVar17[-1];
        param_3 = puVar17 + -4;
        if ((int)((iVar5 - iVar8) - (uint)(uVar4 < uVar6)) < 0 ==
            (SBORROW4(iVar5,iVar8) != SBORROW4(iVar5 - iVar8,(uint)(uVar4 < uVar6)))) {
          puVar18 = puVar10 + -4;
          if ((int)((iVar3 - iVar5) - (uint)(uVar1 < uVar4)) < 0 !=
              (SBORROW4(iVar3,iVar5) != SBORROW4(iVar3 - iVar5,(uint)(uVar1 < uVar4)))) {
            puVar10 = puVar10 + -8;
            do {
              puVar18 = puVar10;
              iVar3 = puVar18[3];
              puVar10 = puVar18 + -4;
            } while ((int)((iVar3 - iVar5) - (uint)((uint)puVar18[2] < uVar4)) < 0 !=
                     (SBORROW4(iVar3,iVar5) !=
                     SBORROW4(iVar3 - iVar5,(uint)((uint)puVar18[2] < uVar4))));
          }
          puVar10 = puVar18;
          if (puVar10 <= param_3) goto LAB_00228646;
          uVar2 = puVar10[1];
          uVar7 = puVar10[2];
          uVar9 = puVar10[3];
          uVar15 = puVar17[-4];
          uVar16 = puVar17[-3];
          *param_3 = *puVar10;
          puVar17[-3] = uVar2;
          *puVar10 = uVar15;
          puVar10[1] = uVar16;
          puVar17[-2] = uVar7;
          puVar17[-1] = uVar9;
          puVar10[2] = uVar6;
          puVar10[3] = iVar8;
          uVar1 = puVar10[-2];
          iVar3 = puVar10[-1];
          uVar4 = param_1[2];
          iVar5 = param_1[3];
        }
        puVar17 = puVar17 + 4;
      } while( true );
    }
LAB_0022866e:
    iVar3 = iVar3 >> 4;
    iVar5 = iVar3 + -2 >> 1;
    puVar13 = param_1 + (iVar5 + 0xffffff9) * 4;
    do {
      HintPreloadData(puVar13);
      FUN_00228318(param_1,iVar5,iVar3,puVar13[0x1f],puVar13[0x1c],puVar13[0x1d],puVar13[0x1e],
                   puVar13[0x1f]);
      iVar8 = iVar5 + -1;
      iVar5 = iVar5 + -2;
      FUN_00228318(param_1,iVar8,iVar3,puVar13[0x1b],puVar13[0x18],puVar13[0x19],puVar13[0x1a],
                   puVar13[0x1b]);
      puVar13 = puVar13 + -8;
    } while (1 < iVar5);
    puVar13 = param_1 + iVar5 * 4;
    while( true ) {
      uVar2 = *puVar13;
      puVar10 = puVar13 + 1;
      puVar17 = puVar13 + 2;
      puVar18 = puVar13 + 3;
      puVar13 = puVar13 + -4;
      FUN_00228318(param_1,iVar5,iVar3,*puVar18,uVar2,*puVar10,*puVar17,*puVar18);
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
    }
    puVar13 = param_3 + -0x1c;
    do {
      puVar10 = puVar13 + 0x18;
      HintPreloadData(puVar13);
      uVar2 = *puVar10;
      uVar7 = puVar13[0x19];
      uVar15 = puVar13[0x1a];
      uVar16 = puVar13[0x1b];
      uVar12 = param_1[2];
      uVar14 = param_1[3];
      uVar9 = param_1[1];
      *puVar10 = *param_1;
      puVar13[0x19] = uVar9;
      puVar13[0x1a] = uVar12;
      puVar13[0x1b] = uVar14;
      FUN_00228318(param_1,0,(int)puVar10 - (int)param_1 >> 4,uVar16,uVar2,uVar7,uVar15,uVar16);
      puVar13 = puVar13 + -4;
    } while (0x1f < (int)puVar10 - (int)param_1);
  }
  return;
LAB_00228646:
  FUN_00228538(param_3,iVar5,puVar13,param_4,param_5);
  iVar3 = (int)param_3 - (int)param_1;
  if (iVar3 < 0x110) {
    return;
  }
  puVar13 = param_3;
  if (param_4 == 0) goto LAB_0022866e;
  goto LAB_0022856a;
}

