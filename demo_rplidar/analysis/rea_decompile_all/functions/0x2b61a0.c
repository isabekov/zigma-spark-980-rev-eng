// rea decompile_all
// name: FUN_002b61a0
// address: 0x2b61a0
// body: available
// range: 0x2b61a0-0x2b637b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b61a0(undefined4 param_1,undefined4 param_2,int param_3,uint param_4,int param_5,
                 uint param_6,int *param_7,double *param_8)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  double dVar11;
  double dVar12;
  float fVar13;
  float fVar14;
  ulonglong in_d4;
  undefined4 uVar15;
  double dVar16;
  float fVar17;
  float fVar18;
  double in_d7;
  double dVar19;
  double dVar20;
  
  iVar9 = param_7[1];
  iVar10 = *param_7;
  dVar16 = *param_8;
  if (iVar9 != 0) {
    iVar8 = iVar10 + -3;
    do {
      if (iVar8 < 1) {
        iVar4 = 0;
      }
      else {
        iVar6 = param_3 + 0x2c;
        iVar3 = 0;
        iVar4 = param_5 + 0x2c;
        do {
          while( true ) {
            fVar13 = *(float *)(iVar6 + -0x2c);
            dVar11 = (double)(ulonglong)(uint)fVar13;
            uVar15 = (undefined4)(in_d4 >> 0x20);
            if (fVar13 != 0.0) break;
            HintPreloadData(iVar6);
            fVar18 = *(float *)(iVar6 + -0x28);
            fVar17 = *(float *)(iVar6 + -0x24);
            in_d4 = CONCAT44(uVar15,*(undefined4 *)(iVar6 + -0x20));
            fVar13 = 0.0;
LAB_002b6208:
            fVar14 = SUB84(dVar11,0);
            in_d7 = (double)CONCAT44((int)((ulonglong)in_d7 >> 0x20),fVar18);
            dVar11 = (double)(ulonglong)(uint)fVar17;
            bVar1 = fVar18 == 0.0;
            iVar3 = iVar3 + 4;
            if (!bVar1) {
              in_d7 = (double)fVar18;
            }
            iVar6 = iVar6 + 0x10;
            bVar2 = fVar17 == 0.0;
            if (bVar1) {
              fVar14 = 0.0;
            }
            *(float *)(iVar4 + -0x2c) = fVar13;
            if (!bVar1) {
              fVar14 = (float)(dVar16 / in_d7);
            }
            if (!bVar2) {
              in_d7 = (double)fVar17;
            }
            bVar1 = (float)in_d4 != 0.0;
            if (bVar2) {
              in_d4 = in_d4 & 0xffffffff;
            }
            *(float *)(iVar4 + -0x28) = fVar14;
            if (!bVar2) {
              dVar11 = dVar16 / in_d7;
              in_d4 = CONCAT44((float)dVar11,(int)in_d4);
            }
            fVar13 = SUB84(dVar11,0);
            if (bVar1) {
              in_d7 = (double)(float)in_d4;
            }
            else {
              fVar13 = 0.0;
            }
            *(int *)(iVar4 + -0x24) = (int)(in_d4 >> 0x20);
            if (bVar1) {
              fVar13 = (float)(dVar16 / in_d7);
            }
            *(float *)(iVar4 + -0x20) = fVar13;
            iVar4 = iVar4 + 0x10;
            if (iVar8 <= iVar3) goto LAB_002b6320;
          }
          fVar18 = *(float *)(iVar6 + -0x28);
          fVar17 = *(float *)(iVar6 + -0x24);
          if (fVar18 == 0.0) {
            in_d4 = CONCAT44(uVar15,*(undefined4 *)(iVar6 + -0x20));
LAB_002b636e:
            dVar11 = (double)fVar13;
            fVar13 = (float)(dVar16 / dVar11);
            goto LAB_002b6208;
          }
          fVar14 = *(float *)(iVar6 + -0x20);
          in_d4 = CONCAT44(uVar15,fVar14);
          if ((fVar17 == 0.0) || (fVar14 == 0.0)) goto LAB_002b636e;
          iVar3 = iVar3 + 4;
          iVar6 = iVar6 + 0x10;
          HintPreloadData(iVar4);
          dVar20 = (double)fVar13 * (double)fVar18;
          dVar11 = (double)fVar17 * (double)fVar14;
          dVar12 = dVar16 / (dVar20 * dVar11);
          dVar11 = dVar11 * dVar12;
          dVar20 = dVar20 * dVar12;
          dVar19 = (double)fVar18 * dVar11;
          dVar12 = (double)fVar14 * dVar20;
          fVar14 = (float)dVar19;
          in_d7 = (double)CONCAT44((int)((ulonglong)dVar19 >> 0x20),fVar14);
          fVar18 = (float)dVar12;
          in_d4 = CONCAT44((int)((ulonglong)dVar12 >> 0x20),fVar18);
          *(float *)(iVar4 + -0x2c) = fVar14;
          *(float *)(iVar4 + -0x28) = (float)((double)fVar13 * dVar11);
          *(float *)(iVar4 + -0x24) = fVar18;
          *(float *)(iVar4 + -0x20) = (float)((double)fVar17 * dVar20);
          iVar4 = iVar4 + 0x10;
        } while (iVar3 < iVar8);
LAB_002b6320:
        iVar4 = (iVar10 - 4U & 0xfffffffc) + 4;
      }
      if (iVar4 < iVar10) {
        pfVar7 = (float *)(param_3 + iVar4 * 4);
        puVar5 = (undefined4 *)(iVar4 * 4 + param_5);
        do {
          fVar13 = *pfVar7;
          pfVar7 = pfVar7 + 1;
          in_d7 = (double)((ulonglong)in_d7 & 0xffffffff00000000);
          if (fVar13 != 0.0) {
            dVar11 = dVar16 / (double)fVar13;
            in_d7 = (double)CONCAT44((int)((ulonglong)dVar11 >> 0x20),(float)dVar11);
          }
          *puVar5 = SUB84(in_d7,0);
          puVar5 = puVar5 + 1;
        } while ((float *)(param_3 + iVar10 * 4) != pfVar7);
      }
      iVar9 = iVar9 + -1;
      param_3 = param_3 + (param_4 & 0xfffffffc);
      param_5 = param_5 + (param_6 & 0xfffffffc);
    } while (iVar9 != 0);
  }
  return;
}

