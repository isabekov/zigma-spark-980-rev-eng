// rea decompile_all
// name: FUN_002b6fd4
// address: 0x2b6fd4
// body: available
// range: 0x2b6fd4-0x2b72fd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b6fd4(byte *param_1,int param_2,byte *param_3,int param_4,uint *param_5,int param_6,
                 int *param_7,double *param_8)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  byte bVar8;
  uint uVar9;
  byte *pbVar10;
  byte *pbVar11;
  int iVar12;
  int iVar13;
  uint *puVar14;
  uint in_fpscr;
  double dVar15;
  uint uVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  int local_30;
  int local_2c;
  
  if (param_1 == (byte *)0x0) {
    local_30 = *param_7;
    local_2c = param_7[1];
    FUN_002b6d60(SUB84(*param_8,0),param_3,param_4,param_5,param_6,&local_30);
    return;
  }
  iVar13 = *param_7;
  iVar12 = param_7[1] + -1;
  dVar19 = *param_8;
  if (param_7[1] != 0) {
    iVar1 = (iVar13 - 4U & 0xfffffffc) + 4;
    do {
      if (iVar13 < 4) {
        iVar6 = 0;
      }
      else {
        pbVar10 = param_3;
        pbVar11 = param_1;
        puVar14 = param_5;
        do {
          while( true ) {
            uVar9 = (uint)*pbVar10;
            uVar2 = (uint)pbVar10[1];
            uVar5 = (uint)pbVar10[2];
            uVar4 = (uint)pbVar10[3];
            uVar16 = 0;
            if (uVar9 != 0) break;
LAB_002b7166:
            uVar9 = 0;
            if (uVar2 != 0) {
              dVar18 = (double)VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
              dVar22 = (double)VectorSignedToFloat((uint)pbVar11[1],(byte)(in_fpscr >> 0x16) & 3);
              uVar9 = VectorFloatToSigned((dVar22 * dVar19) / dVar18,(byte)(in_fpscr >> 0x16) & 3);
              if (uVar9 < 0x100) {
                uVar9 = uVar9 & 0xff;
              }
              else if ((int)uVar9 < 1) {
                uVar9 = 0;
              }
              else {
                uVar9 = 0xff;
              }
            }
            uVar2 = 0;
            if (uVar5 != 0) {
              dVar18 = (double)VectorSignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
              dVar22 = (double)VectorSignedToFloat((uint)pbVar11[2],(byte)(in_fpscr >> 0x16) & 3);
              uVar2 = VectorFloatToSigned((dVar22 * dVar19) / dVar18,(byte)(in_fpscr >> 0x16) & 3);
              if (uVar2 < 0x100) {
                uVar2 = uVar2 & 0xff;
              }
              else if ((int)uVar2 < 1) {
                uVar2 = 0;
              }
              else {
                uVar2 = 0xff;
              }
            }
            uVar5 = 0;
            if (uVar4 != 0) {
              dVar18 = (double)VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
              dVar22 = (double)VectorSignedToFloat((uint)pbVar11[3],(byte)(in_fpscr >> 0x16) & 3);
              uVar5 = VectorFloatToSigned((dVar22 * dVar19) / dVar18,(byte)(in_fpscr >> 0x16) & 3);
              if (uVar5 < 0x100) {
                uVar5 = uVar5 & 0xff;
              }
              else if ((int)uVar5 < 1) {
                uVar5 = 0;
              }
              else {
                uVar5 = 0xff;
              }
            }
            pbVar10 = pbVar10 + 4;
            pbVar11 = pbVar11 + 4;
            *puVar14 = uVar16 | uVar9 << 8 | uVar2 << 0x10 | uVar5 << 0x18;
            puVar14 = puVar14 + 1;
            if (param_3 + iVar1 == pbVar10) goto LAB_002b722e;
          }
          if (((uVar2 == 0) || (uVar5 == 0)) || (uVar4 == 0)) {
            dVar22 = (double)VectorSignedToFloat(uVar9,(byte)(in_fpscr >> 0x16) & 3);
            dVar18 = (double)VectorSignedToFloat((uint)*pbVar11,(byte)(in_fpscr >> 0x16) & 3);
            uVar16 = VectorFloatToSigned((dVar18 * dVar19) / dVar22,(byte)(in_fpscr >> 0x16) & 3);
            if (uVar16 < 0x100) {
              uVar16 = uVar16 & 0xff;
            }
            else if ((int)uVar16 < 1) {
              uVar16 = 0;
            }
            else {
              uVar16 = 0xff;
            }
            goto LAB_002b7166;
          }
          dVar22 = (double)VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
          dVar15 = (double)VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
          dVar17 = (double)VectorUnsignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
          dVar20 = (double)VectorUnsignedToFloat(uVar9,(byte)(in_fpscr >> 0x16) & 3);
          dVar21 = (double)VectorUnsignedToFloat((uint)*pbVar11,(byte)(in_fpscr >> 0x16) & 3);
          dVar18 = dVar19 / (dVar20 * dVar15 * dVar17 * dVar22);
          dVar17 = dVar17 * dVar22 * dVar18;
          dVar18 = dVar20 * dVar15 * dVar18;
          uVar16 = VectorFloatToSigned(dVar21 * dVar17 * dVar15,(byte)(in_fpscr >> 0x16) & 3);
          if (uVar16 < 0x100) {
            uVar16 = uVar16 & 0xff;
          }
          else if ((int)uVar16 < 1) {
            uVar16 = 0;
          }
          else {
            uVar16 = 0xff;
          }
          dVar15 = (double)VectorSignedToFloat(uVar9,(byte)(in_fpscr >> 0x16) & 3);
          dVar20 = (double)VectorUnsignedToFloat((uint)pbVar11[1],(byte)(in_fpscr >> 0x16) & 3);
          uVar2 = VectorFloatToSigned(dVar20 * dVar17 * dVar15,(byte)(in_fpscr >> 0x16) & 3);
          if (uVar2 < 0x100) {
            uVar2 = uVar2 & 0xff;
          }
          else if ((int)uVar2 < 1) {
            uVar2 = 0;
          }
          else {
            uVar2 = 0xff;
          }
          dVar15 = (double)VectorUnsignedToFloat((uint)pbVar11[2],(byte)(in_fpscr >> 0x16) & 3);
          uVar4 = VectorFloatToSigned(dVar15 * dVar18 * dVar22,(byte)(in_fpscr >> 0x16) & 3);
          if (uVar4 < 0x100) {
            uVar4 = uVar4 & 0xff;
          }
          else if ((int)uVar4 < 1) {
            uVar4 = 0;
          }
          else {
            uVar4 = 0xff;
          }
          dVar22 = (double)VectorSignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
          dVar15 = (double)VectorUnsignedToFloat((uint)pbVar11[3],(byte)(in_fpscr >> 0x16) & 3);
          uVar5 = VectorFloatToSigned(dVar15 * dVar18 * dVar22,(byte)(in_fpscr >> 0x16) & 3);
          if (uVar5 < 0x100) {
            uVar5 = uVar5 & 0xff;
          }
          else if ((int)uVar5 < 1) {
            uVar5 = 0;
          }
          else {
            uVar5 = 0xff;
          }
          pbVar10 = pbVar10 + 4;
          pbVar11 = pbVar11 + 4;
          *puVar14 = uVar16 | uVar2 << 8 | uVar4 << 0x10 | uVar5 << 0x18;
          puVar14 = puVar14 + 1;
        } while (param_3 + iVar1 != pbVar10);
LAB_002b722e:
        iVar6 = iVar1;
      }
      if (iVar6 < iVar13) {
        pbVar7 = param_1 + iVar6;
        pbVar10 = param_3 + iVar6;
        pbVar11 = (byte *)((int)param_5 + iVar6);
        do {
          pbVar3 = pbVar10 + 1;
          bVar8 = *pbVar10;
          if (bVar8 != 0) {
            dVar22 = (double)VectorSignedToFloat((uint)bVar8,(byte)(in_fpscr >> 0x16) & 3);
            dVar18 = (double)VectorSignedToFloat((uint)*pbVar7,(byte)(in_fpscr >> 0x16) & 3);
            uVar16 = VectorFloatToSigned((dVar18 * dVar19) / dVar22,(byte)(in_fpscr >> 0x16) & 3);
            bVar8 = (byte)uVar16;
            if (0xff < uVar16) {
              if ((int)uVar16 < 1) {
                bVar8 = 0;
              }
              else {
                bVar8 = 0xff;
              }
            }
          }
          *pbVar11 = bVar8;
          pbVar7 = pbVar7 + 1;
          pbVar10 = pbVar3;
          pbVar11 = pbVar11 + 1;
        } while (param_3 + iVar13 != pbVar3);
      }
      iVar12 = iVar12 + -1;
      param_1 = param_1 + param_2;
      param_3 = param_3 + param_4;
      param_5 = (uint *)((int)param_5 + param_6);
    } while (iVar12 != -1);
  }
  return;
}

