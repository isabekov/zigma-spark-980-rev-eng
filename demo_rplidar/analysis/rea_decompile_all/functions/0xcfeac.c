// rea decompile_all
// name: FUN_000cfeac
// address: 0xcfeac
// body: available
// range: 0xcfeac-0xd0101 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000cfeac(undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  iVar9 = (int)param_2 - (int)param_1;
  if (0x87 < iVar9) {
    if (param_3 != 0) {
      puVar8 = param_2;
LAB_000cfed6:
      fVar12 = (float)param_1[3];
      param_3 = param_3 + -1;
      fVar11 = (float)puVar8[-1];
      puVar4 = param_1 + (((int)puVar8 - (int)param_1 >> 3) - ((int)puVar8 - (int)param_1 >> 0x1f)
                         >> 1) * 2;
      fVar13 = (float)puVar4[1];
      if (fVar13 <= fVar12) {
        if (fVar11 <= fVar12) {
          if (fVar13 < fVar11) goto LAB_000cff16;
          goto LAB_000d006a;
        }
      }
      else {
        if (fVar13 < fVar11) {
LAB_000d006a:
          uVar3 = *param_1;
          uVar5 = param_1[1];
          uVar1 = puVar4[1];
          *param_1 = *puVar4;
          param_1[1] = uVar1;
          *puVar4 = uVar3;
          puVar4[1] = uVar5;
          fVar11 = (float)puVar8[-1];
          goto LAB_000cff2c;
        }
        if (fVar12 < fVar11) {
LAB_000cff16:
          uVar5 = *param_1;
          fVar11 = (float)param_1[1];
          uVar1 = puVar8[-1];
          *param_1 = puVar8[-2];
          param_1[1] = uVar1;
          puVar8[-2] = uVar5;
          puVar8[-1] = fVar11;
          goto LAB_000cff2c;
        }
      }
      uVar1 = *param_1;
      uVar5 = param_1[1];
      *param_1 = param_1[2];
      param_1[1] = param_1[3];
      param_1[2] = uVar1;
      param_1[3] = uVar5;
      fVar11 = (float)puVar8[-1];
LAB_000cff2c:
      fVar12 = (float)param_1[1];
      puVar4 = puVar8;
      puVar10 = param_1 + 4;
      do {
        fVar13 = (float)puVar10[-1];
        param_2 = puVar10 + -2;
        if (fVar12 <= fVar13) {
          puVar6 = puVar4 + -2;
          if (fVar12 < fVar11) {
            puVar4 = puVar4 + -4;
            do {
              puVar6 = puVar4;
              puVar4 = puVar6 + -2;
            } while (fVar12 < (float)puVar6[1]);
          }
          puVar4 = puVar6;
          if (puVar4 <= param_2) goto LAB_000cff94;
          uVar5 = puVar10[-2];
          uVar1 = puVar4[1];
          *param_2 = *puVar4;
          puVar10[-1] = uVar1;
          *puVar4 = uVar5;
          puVar4[1] = fVar13;
          fVar11 = (float)puVar4[-1];
          fVar12 = (float)param_1[1];
        }
        puVar10 = puVar10 + 2;
      } while( true );
    }
LAB_000cffba:
    iVar9 = iVar9 >> 3;
    uVar7 = iVar9 + -2 >> 1;
    puVar8 = param_1 + (uVar7 + 0x1ffffff8) * 2;
    do {
      HintPreloadData(puVar8);
      FUN_000cfdbc(puVar8[0x10],puVar8[0x11],param_1,uVar7,iVar9,param_4);
      FUN_000cfdbc(puVar8[0xe],puVar8[0xf],param_1,uVar7 - 1,iVar9,param_4);
      FUN_000cfdbc(puVar8[0xc],puVar8[0xd],param_1,uVar7 - 2,iVar9,param_4);
      puVar4 = puVar8 + 10;
      puVar10 = puVar8 + 0xb;
      puVar8 = puVar8 + -8;
      iVar2 = uVar7 - 3;
      uVar7 = uVar7 - 4;
      FUN_000cfdbc(*puVar4,*puVar10,param_1,iVar2,iVar9,param_4);
    } while (3 < uVar7);
    for (; FUN_000cfdbc(param_1[uVar7 * 2],(param_1 + uVar7 * 2)[1],param_1,uVar7,iVar9,param_4),
        uVar7 != 0; uVar7 = uVar7 - 1) {
    }
    puVar8 = param_2 + -0x10;
    do {
      puVar4 = puVar8 + 0xe;
      HintPreloadData(puVar8);
      uVar1 = *puVar4;
      uVar5 = puVar8[0xf];
      uVar3 = param_1[1];
      *puVar4 = *param_1;
      puVar8[0xf] = uVar3;
      FUN_000cfdbc(uVar1,uVar5,param_1,0,(int)puVar4 - (int)param_1 >> 3,param_4);
      puVar8 = puVar8 + -2;
    } while (0xf < (int)puVar4 - (int)param_1);
  }
  return;
LAB_000cff94:
  FUN_000cfeac(param_2,puVar8,param_3,param_4);
  iVar9 = (int)param_2 - (int)param_1;
  if (iVar9 < 0x88) {
    return;
  }
  puVar8 = param_2;
  if (param_3 == 0) goto LAB_000cffba;
  goto LAB_000cfed6;
}

