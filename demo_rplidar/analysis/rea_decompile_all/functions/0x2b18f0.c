// rea decompile_all
// name: FUN_002b18f0
// address: 0x2b18f0
// body: available
// range: 0x2b18f0-0x2b1c35 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b18f0(char *param_1,int param_2,char *param_3,int param_4,uint *param_5,int param_6,
                 int *param_7,double *param_8)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  char cVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  char *pcVar12;
  char *pcVar13;
  int iVar14;
  int iVar15;
  uint *puVar16;
  uint in_fpscr;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  
  iVar15 = *param_7;
  dVar21 = *param_8;
  if (param_7[1] != 0) {
    iVar14 = param_7[1] + -1;
    iVar1 = (iVar15 - 4U & 0xfffffffc) + 4;
    do {
      if (iVar15 < 4) {
        iVar2 = 0;
      }
      else {
        pcVar12 = param_3;
        pcVar13 = param_1;
        puVar16 = param_5;
        do {
          while( true ) {
            iVar4 = (int)*pcVar12;
            iVar5 = (int)pcVar12[1];
            iVar10 = (int)pcVar12[2];
            iVar2 = (int)pcVar12[3];
            uVar9 = 0;
            if (iVar4 != 0) break;
LAB_002b1a92:
            uVar6 = 0;
            if (iVar5 != 0) {
              dVar20 = (double)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
              dVar24 = (double)VectorSignedToFloat((int)pcVar13[1],(byte)(in_fpscr >> 0x16) & 3);
              iVar4 = VectorFloatToSigned((dVar24 * dVar21) / dVar20,(byte)(in_fpscr >> 0x16) & 3);
              if (iVar4 + 0x80U < 0x100) {
                uVar6 = (uint)(char)iVar4;
              }
              else if (iVar4 < 1) {
                uVar6 = 0xffffff80;
              }
              else {
                uVar6 = 0x7f;
              }
            }
            uVar11 = 0;
            if (iVar10 != 0) {
              dVar20 = (double)VectorSignedToFloat(iVar10,(byte)(in_fpscr >> 0x16) & 3);
              dVar24 = (double)VectorSignedToFloat((int)pcVar13[2],(byte)(in_fpscr >> 0x16) & 3);
              iVar4 = VectorFloatToSigned((dVar24 * dVar21) / dVar20,(byte)(in_fpscr >> 0x16) & 3);
              if (iVar4 + 0x80U < 0x100) {
                uVar11 = (uint)(char)iVar4;
              }
              else if (iVar4 < 1) {
                uVar11 = 0xffffff80;
              }
              else {
                uVar11 = 0x7f;
              }
            }
            iVar4 = 0;
            if (iVar2 != 0) {
              dVar20 = (double)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
              dVar24 = (double)VectorSignedToFloat((int)pcVar13[3],(byte)(in_fpscr >> 0x16) & 3);
              iVar2 = VectorFloatToSigned((dVar24 * dVar21) / dVar20,(byte)(in_fpscr >> 0x16) & 3);
              if (iVar2 + 0x80U < 0x100) {
                iVar4 = (int)(char)iVar2;
              }
              else if (iVar2 < 1) {
                iVar4 = -0x80;
              }
              else {
                iVar4 = 0x7f;
              }
            }
            pcVar12 = pcVar12 + 4;
            pcVar13 = pcVar13 + 4;
            *puVar16 = uVar9 & 0xff | (uVar6 & 0xff) << 8 | (uVar11 & 0xff) << 0x10 | iVar4 << 0x18;
            puVar16 = puVar16 + 1;
            if (param_3 + iVar1 == pcVar12) goto LAB_002b1b72;
          }
          if (((iVar5 == 0) || (iVar10 == 0)) || (iVar2 == 0)) {
            dVar24 = (double)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
            dVar20 = (double)VectorSignedToFloat((int)*pcVar13,(byte)(in_fpscr >> 0x16) & 3);
            iVar4 = VectorFloatToSigned((dVar20 * dVar21) / dVar24,(byte)(in_fpscr >> 0x16) & 3);
            if (iVar4 + 0x80U < 0x100) {
              uVar9 = (uint)(char)iVar4;
            }
            else if (iVar4 < 1) {
              uVar9 = 0xffffff80;
            }
            else {
              uVar9 = 0x7f;
            }
            goto LAB_002b1a92;
          }
          dVar18 = (double)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
          dVar20 = (double)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
          dVar22 = (double)VectorSignedToFloat(iVar10,(byte)(in_fpscr >> 0x16) & 3);
          dVar24 = (double)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
          dVar23 = (double)VectorSignedToFloat((int)*pcVar13,(byte)(in_fpscr >> 0x16) & 3);
          dVar19 = dVar21 / (dVar18 * dVar20 * dVar22 * dVar24);
          dVar17 = dVar22 * dVar24 * dVar19;
          dVar19 = dVar18 * dVar20 * dVar19;
          iVar2 = VectorFloatToSigned(dVar23 * dVar17 * dVar20,(byte)(in_fpscr >> 0x16) & 3);
          if (iVar2 + 0x80U < 0x100) {
            uVar9 = (uint)(char)iVar2;
          }
          else if (iVar2 < 1) {
            uVar9 = 0xffffff80;
          }
          else {
            uVar9 = 0x7f;
          }
          dVar20 = (double)VectorSignedToFloat((int)pcVar13[1],(byte)(in_fpscr >> 0x16) & 3);
          iVar2 = VectorFloatToSigned(dVar20 * dVar17 * dVar18,(byte)(in_fpscr >> 0x16) & 3);
          if (iVar2 + 0x80U < 0x100) {
            uVar6 = (uint)(char)iVar2;
          }
          else if (iVar2 < 1) {
            uVar6 = 0xffffff80;
          }
          else {
            uVar6 = 0x7f;
          }
          dVar20 = (double)VectorSignedToFloat((int)pcVar13[2],(byte)(in_fpscr >> 0x16) & 3);
          iVar2 = VectorFloatToSigned(dVar20 * dVar19 * dVar24,(byte)(in_fpscr >> 0x16) & 3);
          if (iVar2 + 0x80U < 0x100) {
            uVar11 = (uint)(char)iVar2;
          }
          else if (iVar2 < 1) {
            uVar11 = 0xffffff80;
          }
          else {
            uVar11 = 0x7f;
          }
          dVar20 = (double)VectorSignedToFloat((int)pcVar13[3],(byte)(in_fpscr >> 0x16) & 3);
          iVar2 = VectorFloatToSigned(dVar20 * dVar19 * dVar22,(byte)(in_fpscr >> 0x16) & 3);
          if (iVar2 + 0x80U < 0x100) {
            iVar2 = (int)(char)iVar2;
          }
          else if (iVar2 < 1) {
            iVar2 = -0x80;
          }
          else {
            iVar2 = 0x7f;
          }
          pcVar12 = pcVar12 + 4;
          pcVar13 = pcVar13 + 4;
          *puVar16 = uVar9 & 0xff | (uVar6 & 0xff) << 8 | (uVar11 & 0xff) << 0x10 | iVar2 << 0x18;
          puVar16 = puVar16 + 1;
        } while (param_3 + iVar1 != pcVar12);
LAB_002b1b72:
        iVar2 = iVar1;
      }
      if (iVar2 < iVar15) {
        pcVar7 = param_1 + iVar2;
        pcVar12 = param_3 + iVar2;
        pcVar13 = (char *)((int)param_5 + iVar2);
        do {
          pcVar3 = pcVar12 + 1;
          cVar8 = *pcVar12;
          if (cVar8 != 0) {
            dVar24 = (double)VectorSignedToFloat((int)cVar8,(byte)(in_fpscr >> 0x16) & 3);
            dVar20 = (double)VectorSignedToFloat((int)*pcVar7,(byte)(in_fpscr >> 0x16) & 3);
            iVar2 = VectorFloatToSigned((dVar20 * dVar21) / dVar24,(byte)(in_fpscr >> 0x16) & 3);
            cVar8 = (char)iVar2;
            if (0xff < iVar2 + 0x80U) {
              if (iVar2 < 1) {
                cVar8 = -0x80;
              }
              else {
                cVar8 = '\x7f';
              }
            }
          }
          *pcVar13 = cVar8;
          pcVar7 = pcVar7 + 1;
          pcVar12 = pcVar3;
          pcVar13 = pcVar13 + 1;
        } while (pcVar3 != param_3 + iVar15);
      }
      iVar14 = iVar14 + -1;
      param_1 = param_1 + param_2;
      param_3 = param_3 + param_4;
      param_5 = (uint *)((int)param_5 + param_6);
    } while (iVar14 != -1);
  }
  return;
}

