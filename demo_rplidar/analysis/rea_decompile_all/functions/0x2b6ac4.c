// rea decompile_all
// name: FUN_002b6ac4
// address: 0x2b6ac4
// body: available
// range: 0x2b6ac4-0x2b6d5d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b6ac4(undefined4 param_1,undefined4 param_2,char *param_3,int param_4,uint *param_5,
                 int param_6,int *param_7,double *param_8)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  char *pcVar10;
  char *pcVar11;
  uint *puVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint in_fpscr;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  
  iVar14 = *param_7;
  dVar19 = *param_8;
  if (param_7[1] != 0) {
    iVar13 = param_7[1] + -1;
    iVar15 = (iVar14 - 4U & 0xfffffffc) + 4;
    do {
      if (iVar14 < 4) {
        iVar1 = 0;
      }
      else {
        pcVar11 = param_3;
        puVar12 = param_5;
        do {
          while( true ) {
            iVar3 = (int)*pcVar11;
            iVar5 = (int)pcVar11[1];
            iVar8 = (int)pcVar11[2];
            iVar1 = (int)pcVar11[3];
            uVar7 = 0;
            if (iVar3 != 0) break;
LAB_002b6c1e:
            uVar6 = 0;
            if (iVar5 != 0) {
              dVar21 = (double)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
              iVar3 = VectorFloatToSigned(dVar19 / dVar21,(byte)(in_fpscr >> 0x16) & 3);
              if (iVar3 + 0x80U < 0x100) {
                uVar6 = (uint)(char)iVar3;
              }
              else if (iVar3 < 1) {
                uVar6 = 0xffffff80;
              }
              else {
                uVar6 = 0x7f;
              }
            }
            uVar9 = 0;
            if (iVar8 != 0) {
              dVar21 = (double)VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
              iVar3 = VectorFloatToSigned(dVar19 / dVar21,(byte)(in_fpscr >> 0x16) & 3);
              if (iVar3 + 0x80U < 0x100) {
                uVar9 = (uint)(char)iVar3;
              }
              else if (iVar3 < 1) {
                uVar9 = 0xffffff80;
              }
              else {
                uVar9 = 0x7f;
              }
            }
            iVar3 = 0;
            if (iVar1 != 0) {
              dVar21 = (double)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
              iVar1 = VectorFloatToSigned(dVar19 / dVar21,(byte)(in_fpscr >> 0x16) & 3);
              if (iVar1 + 0x80U < 0x100) {
                iVar3 = (int)(char)iVar1;
              }
              else if (iVar1 < 1) {
                iVar3 = -0x80;
              }
              else {
                iVar3 = 0x7f;
              }
            }
            pcVar11 = pcVar11 + 4;
            *puVar12 = uVar7 & 0xff | (uVar6 & 0xff) << 8 | (uVar9 & 0xff) << 0x10 | iVar3 << 0x18;
            puVar12 = puVar12 + 1;
            if (pcVar11 == param_3 + iVar15) goto LAB_002b6cca;
          }
          if (((iVar5 == 0) || (iVar8 == 0)) || (iVar1 == 0)) {
            dVar21 = (double)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
            iVar3 = VectorFloatToSigned(dVar19 / dVar21,(byte)(in_fpscr >> 0x16) & 3);
            if (iVar3 + 0x80U < 0x100) {
              uVar7 = (uint)(char)iVar3;
            }
            else if (iVar3 < 1) {
              uVar7 = 0xffffff80;
            }
            else {
              uVar7 = 0x7f;
            }
            goto LAB_002b6c1e;
          }
          dVar20 = (double)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
          dVar16 = (double)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
          dVar17 = (double)VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
          dVar21 = (double)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
          dVar18 = dVar19 / (dVar20 * dVar16 * dVar17 * dVar21);
          dVar22 = dVar17 * dVar21 * dVar18;
          dVar18 = dVar20 * dVar16 * dVar18;
          iVar1 = VectorFloatToSigned(dVar16 * dVar22,(byte)(in_fpscr >> 0x16) & 3);
          if (iVar1 + 0x80U < 0x100) {
            uVar7 = (uint)(char)iVar1;
          }
          else if (iVar1 < 1) {
            uVar7 = 0xffffff80;
          }
          else {
            uVar7 = 0x7f;
          }
          iVar1 = VectorFloatToSigned(dVar20 * dVar22,(byte)(in_fpscr >> 0x16) & 3);
          if (iVar1 + 0x80U < 0x100) {
            uVar6 = (uint)(char)iVar1;
          }
          else if (iVar1 < 1) {
            uVar6 = 0xffffff80;
          }
          else {
            uVar6 = 0x7f;
          }
          iVar1 = VectorFloatToSigned(dVar21 * dVar18,(byte)(in_fpscr >> 0x16) & 3);
          if (iVar1 + 0x80U < 0x100) {
            uVar9 = (uint)(char)iVar1;
          }
          else if (iVar1 < 1) {
            uVar9 = 0xffffff80;
          }
          else {
            uVar9 = 0x7f;
          }
          iVar1 = VectorFloatToSigned(dVar17 * dVar18,(byte)(in_fpscr >> 0x16) & 3);
          if (iVar1 + 0x80U < 0x100) {
            iVar1 = (int)(char)iVar1;
          }
          else if (iVar1 < 1) {
            iVar1 = -0x80;
          }
          else {
            iVar1 = 0x7f;
          }
          pcVar11 = pcVar11 + 4;
          *puVar12 = uVar7 & 0xff | (uVar6 & 0xff) << 8 | (uVar9 & 0xff) << 0x10 | iVar1 << 0x18;
          puVar12 = puVar12 + 1;
        } while (pcVar11 != param_3 + iVar15);
LAB_002b6cca:
        iVar1 = iVar15;
      }
      if (iVar1 < iVar14) {
        pcVar11 = param_3 + iVar1;
        pcVar10 = (char *)(iVar1 + (int)param_5);
        do {
          pcVar2 = pcVar11 + 1;
          cVar4 = *pcVar11;
          if (cVar4 != 0) {
            dVar21 = (double)VectorSignedToFloat((int)cVar4,(byte)(in_fpscr >> 0x16) & 3);
            iVar1 = VectorFloatToSigned(dVar19 / dVar21,(byte)(in_fpscr >> 0x16) & 3);
            cVar4 = (char)iVar1;
            if (0xff < iVar1 + 0x80U) {
              if (iVar1 < 1) {
                cVar4 = -0x80;
              }
              else {
                cVar4 = '\x7f';
              }
            }
          }
          *pcVar10 = cVar4;
          pcVar11 = pcVar2;
          pcVar10 = pcVar10 + 1;
        } while (param_3 + iVar14 != pcVar2);
      }
      iVar13 = iVar13 + -1;
      param_3 = param_3 + param_4;
      param_5 = (uint *)((int)param_5 + param_6);
    } while (iVar13 != -1);
  }
  return;
}

