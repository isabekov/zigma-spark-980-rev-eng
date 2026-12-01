// rea decompile_all
// name: FUN_002b258c
// address: 0x2b258c
// body: available
// range: 0x2b258c-0x2b27e1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b258c(int param_1,uint param_2,int param_3,uint param_4,float *param_5,uint param_6,
                 int *param_7,double *param_8)

{
  bool bVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  double in_d1;
  undefined4 uVar12;
  double dVar13;
  double in_d3;
  double dVar14;
  float fVar15;
  double in_d4;
  double dVar16;
  float fVar17;
  double in_d7;
  double dVar18;
  
  iVar7 = param_7[1];
  dVar18 = *param_8;
  iVar9 = *param_7;
  if (iVar7 != 0) {
    do {
      if (iVar9 + -3 < 1) {
        iVar3 = 0;
      }
      else {
        iVar5 = param_1 + 0x2c;
        iVar3 = param_3 + 0x2c;
        iVar8 = 0;
        pfVar2 = param_5;
        do {
          fVar10 = *(float *)(iVar3 + -0x2c);
          uVar12 = (undefined4)((ulonglong)in_d1 >> 0x20);
          if (fVar10 == 0.0) {
            HintPreloadData(iVar3);
            fVar17 = *(float *)(iVar3 + -0x28);
            fVar15 = *(float *)(iVar3 + -0x24);
            in_d1 = (double)CONCAT44(uVar12,*(undefined4 *)(iVar3 + -0x20));
            fVar10 = 0.0;
LAB_002b2600:
            in_d7 = (double)CONCAT44((int)((ulonglong)in_d7 >> 0x20),fVar17);
            in_d4 = (double)CONCAT44((int)((ulonglong)in_d4 >> 0x20),fVar15);
            if (fVar17 != 0.0) {
              in_d7 = (double)fVar17;
              in_d3 = (double)(ulonglong)*(uint *)(iVar5 + -0x28);
            }
            if (fVar17 != 0.0) {
              in_d3 = (double)SUB84(in_d3,0) * dVar18;
              fVar17 = (float)(in_d3 / in_d7);
            }
            else {
              fVar17 = 0.0;
            }
            if (fVar15 != 0.0) {
              in_d4 = (double)fVar15;
              in_d3 = (double)(ulonglong)*(uint *)(iVar5 + -0x24);
            }
            bVar1 = SUB84(in_d1,0) != 0.0;
            if (fVar15 != 0.0) {
              in_d3 = (double)SUB84(in_d3,0) * dVar18;
              in_d7 = in_d3 / in_d4;
              fVar15 = (float)in_d7;
            }
            else {
              fVar15 = 0.0;
            }
            if (bVar1) {
              in_d1 = (double)SUB84(in_d1,0);
              in_d4 = (double)CONCAT44((int)((ulonglong)in_d4 >> 0x20),
                                       *(undefined4 *)(iVar5 + -0x20));
            }
            else {
              in_d7 = (double)((ulonglong)in_d7 & 0xffffffff00000000);
            }
            *pfVar2 = fVar10;
            pfVar2[1] = fVar17;
            if (bVar1) {
              in_d4 = (double)SUB84(in_d4,0);
            }
            pfVar2[2] = fVar15;
            if (bVar1) {
              in_d4 = in_d4 * dVar18;
              in_d7 = (double)CONCAT44((int)((ulonglong)(in_d4 / in_d1) >> 0x20),
                                       (float)(in_d4 / in_d1));
            }
            pfVar2[3] = SUB84(in_d7,0);
          }
          else {
            fVar17 = *(float *)(iVar3 + -0x28);
            fVar15 = *(float *)(iVar3 + -0x24);
            if (fVar17 == 0.0) {
              in_d1 = (double)CONCAT44(uVar12,*(undefined4 *)(iVar3 + -0x20));
LAB_002b276a:
              fVar10 = (float)(((double)*(float *)(iVar5 + -0x2c) * dVar18) / (double)fVar10);
              goto LAB_002b2600;
            }
            fVar11 = *(float *)(iVar3 + -0x20);
            in_d1 = (double)CONCAT44(uVar12,fVar11);
            if ((fVar15 == 0.0) || (fVar11 == 0.0)) goto LAB_002b276a;
            in_d7 = (double)fVar17;
            in_d1 = (double)fVar11;
            dVar13 = (double)fVar10 * in_d7;
            fVar11 = *(float *)(iVar5 + -0x24);
            dVar16 = (double)fVar15 * in_d1;
            fVar17 = *(float *)(iVar5 + -0x2c);
            HintPreloadData(iVar5);
            dVar14 = dVar18 / (dVar13 * dVar16);
            dVar16 = dVar16 * dVar14;
            dVar13 = dVar13 * dVar14;
            in_d3 = (double)*(float *)(iVar5 + -0x20) * dVar13;
            dVar14 = in_d3 * (double)fVar15;
            pfVar2[1] = (float)((double)*(float *)(iVar5 + -0x28) * dVar16 * (double)fVar10);
            fVar10 = (float)dVar14;
            in_d4 = (double)CONCAT44((int)((ulonglong)dVar14 >> 0x20),fVar10);
            *pfVar2 = (float)((double)fVar17 * dVar16 * in_d7);
            pfVar2[2] = (float)((double)fVar11 * dVar13 * in_d1);
            pfVar2[3] = fVar10;
          }
          iVar8 = iVar8 + 4;
          iVar5 = iVar5 + 0x10;
          pfVar2 = pfVar2 + 4;
          iVar3 = iVar3 + 0x10;
        } while (iVar8 < iVar9 + -3);
        iVar3 = (iVar9 - 4U & 0xfffffffc) + 4;
      }
      if (iVar3 < iVar9) {
        pfVar2 = (float *)(param_3 + iVar3 * 4);
        pfVar6 = param_5 + iVar3;
        pfVar4 = (float *)(iVar3 * 4 + param_1);
        do {
          fVar10 = *pfVar2;
          pfVar2 = pfVar2 + 1;
          in_d7 = (double)((ulonglong)in_d7 & 0xffffffff00000000);
          if (fVar10 != 0.0) {
            dVar13 = ((double)*pfVar4 * dVar18) / (double)fVar10;
            in_d7 = (double)CONCAT44((int)((ulonglong)dVar13 >> 0x20),(float)dVar13);
          }
          *pfVar6 = SUB84(in_d7,0);
          pfVar6 = pfVar6 + 1;
          pfVar4 = pfVar4 + 1;
        } while ((float *)(param_3 + iVar9 * 4) != pfVar2);
      }
      iVar7 = iVar7 + -1;
      param_1 = param_1 + (param_2 & 0xfffffffc);
      param_3 = param_3 + (param_4 & 0xfffffffc);
      param_5 = (float *)((int)param_5 + (param_6 & 0xfffffffc));
    } while (iVar7 != 0);
  }
  return;
}

