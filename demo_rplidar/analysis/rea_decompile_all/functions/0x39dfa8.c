// rea decompile_all
// name: FUN_0039dfa8
// address: 0x39dfa8
// body: available
// range: 0x39dfa8-0x39e341 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0039dfa8(uint *param_1,int param_2,int param_3)

{
  char cVar1;
  char cVar2;
  char cVar3;
  ushort uVar4;
  ushort uVar5;
  byte *pbVar6;
  byte *pbVar7;
  undefined1 *puVar8;
  byte bVar9;
  undefined1 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  ushort uVar15;
  uint uVar16;
  uint uVar17;
  char *pcVar18;
  char *pcVar19;
  uint unaff_lr;
  byte *pbVar20;
  bool bVar21;
  
  uVar14 = *param_1;
  if ((char)param_1[2] != '\0') {
    if ((char)param_1[2] != '\x02' || param_3 == 0) {
      return;
    }
    uVar16 = (uint)*(byte *)((int)param_1 + 9);
    if (uVar16 == 8) {
      cVar1 = *(char *)(param_3 + 2);
      cVar2 = *(char *)(param_3 + 4);
      cVar3 = *(char *)(param_3 + 6);
      iVar11 = (param_1[1] - 1) + param_2;
      if (uVar14 != 0) {
        puVar8 = (undefined1 *)(param_2 + uVar14 * 4 + -2);
        iVar13 = iVar11 + -3;
        do {
          uVar10 = 0xff;
          if (((*(char *)(iVar13 + 1) == cVar1) && (*(char *)(iVar13 + 2) == cVar2)) &&
             (uVar10 = 0xff, *(char *)(iVar13 + 3) == cVar3)) {
            uVar10 = 0;
          }
          puVar8[1] = uVar10;
          iVar12 = iVar13 + -3;
          *puVar8 = *(undefined1 *)(iVar13 + 3);
          puVar8[-1] = *(undefined1 *)(iVar13 + 2);
          puVar8[-2] = *(undefined1 *)(iVar13 + 1);
          puVar8 = puVar8 + -4;
          iVar13 = iVar12;
        } while (iVar11 + uVar14 * -3 + -3 != iVar12);
        goto LAB_0039e282;
      }
LAB_0039e32e:
      *(undefined1 *)(param_1 + 2) = 6;
      uVar17 = uVar16 << 2 & 0xff;
      *(undefined1 *)((int)param_1 + 10) = 4;
      *(char *)((int)param_1 + 0xb) = (char)(uVar16 << 2);
    }
    else {
      if (uVar16 == 0x10) {
        uVar15 = *(ushort *)(param_3 + 2);
        uVar4 = *(ushort *)(param_3 + 4);
        uVar5 = *(ushort *)(param_3 + 6);
        if (uVar14 == 0) goto LAB_0039e32e;
        uVar16 = 0;
        puVar8 = (undefined1 *)(param_2 + uVar14 * 8 + -3);
        iVar11 = (param_1[1] - 7) + param_2;
        do {
          uVar10 = 0xff;
          if (((((ushort)*(byte *)(iVar11 + 1) == uVar15 >> 8) &&
               (*(char *)(iVar11 + 2) == (char)uVar15)) &&
              (((ushort)*(byte *)(iVar11 + 3) == uVar4 >> 8 &&
               ((*(char *)(iVar11 + 4) == (char)uVar4 &&
                ((ushort)*(byte *)(iVar11 + 5) == uVar5 >> 8)))))) &&
             (uVar10 = 0xff, *(char *)(iVar11 + 6) == (char)uVar5)) {
            uVar10 = 0;
          }
          puVar8[1] = uVar10;
          uVar16 = uVar16 + 1;
          puVar8[2] = uVar10;
          *puVar8 = *(undefined1 *)(iVar11 + 6);
          puVar8[-1] = *(undefined1 *)(iVar11 + 5);
          puVar8[-2] = *(undefined1 *)(iVar11 + 4);
          puVar8[-3] = *(undefined1 *)(iVar11 + 3);
          puVar8[-4] = *(undefined1 *)(iVar11 + 2);
          puVar8[-5] = *(undefined1 *)(iVar11 + 1);
          puVar8 = puVar8 + -8;
          iVar11 = iVar11 + -6;
        } while (uVar14 != uVar16);
LAB_0039e282:
        uVar16 = (uint)*(byte *)((int)param_1 + 9);
      }
      *(undefined1 *)(param_1 + 2) = 6;
      uVar17 = uVar16 << 2 & 0xff;
      *(undefined1 *)((int)param_1 + 10) = 4;
      *(char *)((int)param_1 + 0xb) = (char)(uVar16 << 2);
      if (uVar17 < 8) {
        uVar14 = uVar14 * uVar17 + 7 >> 3;
        goto LAB_0039e02a;
      }
    }
    uVar14 = uVar14 * (uVar17 >> 3);
    goto LAB_0039e02a;
  }
  bVar9 = *(byte *)((int)param_1 + 9);
  if (param_3 == 0) {
    if (7 < bVar9) {
      return;
    }
    if (bVar9 == 2) {
      uVar15 = 0;
LAB_0039e1c8:
      uVar15 = (uVar15 & 3) * 0x55;
      pbVar20 = (byte *)(param_2 + (uVar14 - 1 >> 2));
      if (uVar14 == 0) goto LAB_0039dfea;
      uVar16 = (~(uVar14 + 3) & 3) << 1;
      pbVar6 = (byte *)(param_2 + (uVar14 - 1));
      do {
        bVar9 = *pbVar20;
        uVar17 = uVar16 + 2;
        if (uVar16 == 6) {
          pbVar20 = pbVar20 + -1;
        }
        if (uVar16 == 6) {
          uVar17 = 0;
        }
        uVar16 = (int)(uint)bVar9 >> (uVar16 & 0xff) & 3;
        pbVar7 = pbVar6 + -1;
        *pbVar6 = (byte)(uVar16 << 4) | (byte)(uVar16 << 2) | (byte)uVar16 | (byte)(uVar16 << 6);
        uVar16 = uVar17;
        pbVar6 = pbVar7;
      } while (pbVar7 != (byte *)(param_2 + -1));
    }
    else if (bVar9 == 4) {
      uVar15 = 0;
LAB_0039e16a:
      bVar21 = (uVar14 & 1) == 0;
      if (bVar21) {
        unaff_lr = 0;
      }
      uVar15 = (uVar15 & 0xf) * 0x11;
      if (!bVar21) {
        unaff_lr = 4;
      }
      pbVar20 = (byte *)(param_2 + (uVar14 - 1 >> 1));
      if (uVar14 == 0) goto LAB_0039dfea;
      pbVar6 = (byte *)(param_2 + (uVar14 - 1));
      do {
        bVar9 = *pbVar20;
        if (unaff_lr == 4) {
          pbVar20 = pbVar20 + -1;
        }
        uVar16 = unaff_lr & 0xff;
        if (unaff_lr == 4) {
          unaff_lr = 0;
        }
        else {
          unaff_lr = 4;
        }
        uVar16 = (int)(uint)bVar9 >> uVar16 & 0xf;
        pbVar7 = pbVar6 + -1;
        *pbVar6 = (byte)uVar16 | (byte)(uVar16 << 4);
        pbVar6 = pbVar7;
      } while (pbVar7 != (byte *)(param_2 + -1));
    }
    else {
      if (bVar9 != 1) {
        param_1[1] = uVar14;
        *(undefined1 *)((int)param_1 + 9) = 8;
        *(undefined1 *)((int)param_1 + 0xb) = 8;
        return;
      }
      uVar15 = 0;
LAB_0039e106:
      pbVar20 = (byte *)(param_2 + (uVar14 - 1 >> 3));
      uVar15 = (uVar15 & 1) * 0xff;
      if (uVar14 == 0) {
LAB_0039dfea:
        param_1[1] = uVar14;
        *(undefined1 *)((int)param_1 + 9) = 8;
        *(undefined1 *)((int)param_1 + 0xb) = 8;
        if (param_3 == 0) {
          return;
        }
        goto LAB_0039e078;
      }
      uVar16 = ~(uVar14 + 7) & 7;
      pcVar18 = (char *)(param_2 + (uVar14 - 1));
      do {
        bVar9 = *pbVar20;
        uVar17 = uVar16 + 1;
        if (uVar16 == 7) {
          pbVar20 = pbVar20 + -1;
        }
        if (uVar16 == 7) {
          uVar17 = 0;
        }
        pcVar19 = pcVar18 + -1;
        *pcVar18 = (char)((((int)(uint)bVar9 >> (uVar16 & 0xff)) << 0x1f) >> 0x1f);
        uVar16 = uVar17;
        pcVar18 = pcVar19;
      } while (pcVar19 != (char *)(param_2 + -1));
    }
    param_1[1] = uVar14;
    *(undefined1 *)((int)param_1 + 9) = 8;
    *(undefined1 *)((int)param_1 + 0xb) = 8;
    if (param_3 == 0) {
      return;
    }
    iVar11 = uVar14 << 1;
LAB_0039e088:
    pbVar6 = (byte *)(param_2 + (uVar14 - 1));
    pbVar20 = pbVar6;
    puVar8 = (undefined1 *)(param_2 + iVar11 + -1);
    do {
      if (*pbVar20 == uVar15) {
        uVar10 = 0;
      }
      else {
        uVar10 = 0xff;
      }
      *puVar8 = uVar10;
      pbVar7 = pbVar20 + -1;
      puVar8[-1] = *pbVar20;
      pbVar20 = pbVar7;
      puVar8 = puVar8 + -2;
    } while (pbVar7 != pbVar6 + -uVar14);
LAB_0039e0a6:
    bVar9 = *(byte *)((int)param_1 + 9);
LAB_0039e012:
    *(undefined1 *)(param_1 + 2) = 4;
    uVar16 = (uint)(byte)(bVar9 << 1);
    *(undefined1 *)((int)param_1 + 10) = 2;
    *(byte *)((int)param_1 + 0xb) = bVar9 << 1;
    if (uVar16 < 8) {
      param_1[1] = uVar14 * uVar16 + 7 >> 3;
      return;
    }
  }
  else {
    uVar15 = *(ushort *)(param_3 + 8);
    if (7 < bVar9) {
      if (bVar9 == 8) goto LAB_0039e078;
      if (bVar9 == 0x10) {
        iVar11 = 0x10;
        if (uVar14 == 0) goto LAB_0039e31e;
        uVar16 = 0;
        puVar8 = (undefined1 *)(param_2 + param_1[1] * 2 + -3);
        iVar11 = (param_1[1] - 3) + param_2;
        do {
          uVar10 = 0xff;
          if ((uVar15 >> 8 == (ushort)*(byte *)(iVar11 + 1)) &&
             (uVar10 = 0xff, *(char *)(iVar11 + 2) == (char)uVar15)) {
            uVar10 = 0;
          }
          puVar8[1] = uVar10;
          uVar16 = uVar16 + 1;
          puVar8[2] = uVar10;
          *puVar8 = *(undefined1 *)(iVar11 + 2);
          puVar8[-1] = *(undefined1 *)(iVar11 + 1);
          puVar8 = puVar8 + -4;
          iVar11 = iVar11 + -2;
        } while (uVar14 != uVar16);
        goto LAB_0039e0a6;
      }
      goto LAB_0039e012;
    }
    if (bVar9 == 2) goto LAB_0039e1c8;
    if (bVar9 == 4) goto LAB_0039e16a;
    if (bVar9 == 1) goto LAB_0039e106;
    param_1[1] = uVar14;
    *(undefined1 *)((int)param_1 + 9) = 8;
    *(undefined1 *)((int)param_1 + 0xb) = 8;
LAB_0039e078:
    iVar11 = uVar14 * 2;
    uVar15 = uVar15 & 0xff;
    if (uVar14 != 0) goto LAB_0039e088;
    iVar11 = 8;
LAB_0039e31e:
    uVar16 = iVar11 << 1;
    *(undefined1 *)(param_1 + 2) = 4;
    *(undefined1 *)((int)param_1 + 10) = 2;
    *(char *)((int)param_1 + 0xb) = (char)uVar16;
  }
  uVar14 = uVar14 * (uVar16 >> 3);
LAB_0039e02a:
  param_1[1] = uVar14;
  return;
}

