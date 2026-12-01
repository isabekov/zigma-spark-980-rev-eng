// rea decompile_all
// name: FUN_0025e9f4
// address: 0x25e9f4
// body: available
// range: 0x25e9f4-0x25ebf5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_0025e9f4(byte *param_1,uint *param_2)

{
  uint uVar1;
  byte *pbVar2;
  char *pcVar3;
  size_t sVar4;
  lconv *plVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  byte bVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  bool bVar15;
  int local_108;
  uint local_100;
  uint uStack_fc;
  char acStack_f4 [208];
  
  uVar9 = (uint)*param_1;
  pbVar2 = param_1;
  if ((int)((uint)(byte)(&DAT_003edef1)[uVar9] << 0x1c) < 0) {
    do {
      pbVar2 = pbVar2 + 1;
      uVar9 = (uint)*pbVar2;
    } while ((int)((uint)(byte)(&DAT_003edef1)[uVar9] << 0x1c) < 0);
  }
  if (uVar9 == 0x2d) {
    pbVar2 = pbVar2 + 1;
    local_108 = 1;
  }
  else {
    if (uVar9 == 0x2b) {
      pbVar2 = pbVar2 + 1;
    }
    local_108 = 0;
  }
  uVar9 = (uint)*pbVar2;
  if ((uVar9 == 0x30) && ((pbVar2[1] & 0xdf) == 0x58)) {
    pbVar2 = pbVar2 + 2;
    uVar7 = (uint)*pbVar2;
    uVar14 = (uint)(byte)(&DAT_003edef1)[uVar7];
    if (-1 < (int)(uVar14 << 0x1b)) goto LAB_0025ebe8;
    uVar8 = 0;
    uVar10 = 0;
    do {
      uVar12 = uVar8 * 0x10;
      uVar13 = (uVar7 | 0x20) - 0x57;
      uVar9 = uVar8 >> 0x1c;
      if ((int)(uVar14 << 0x1e) < 0) {
        uVar13 = uVar7 - 0x30;
      }
      pbVar2 = pbVar2 + 1;
      uVar7 = (uint)*pbVar2;
      uVar8 = uVar12 + uVar13;
      uVar10 = (uVar10 << 4 | uVar9) + ((int)uVar13 >> 0x1f) + (uint)CARRY4(uVar12,uVar13);
      uVar14 = (uint)(byte)(&DAT_003edef1)[uVar7];
    } while ((int)(uVar14 << 0x1b) < 0);
LAB_0025eb36:
    bVar15 = false;
    if ((uVar14 & 8) != 0) {
      bVar15 = false;
      goto LAB_0025eb42;
    }
LAB_0025eb4e:
    if (uVar7 != 0) {
      bVar15 = true;
    }
    if (bVar15) goto LAB_0025eaaa;
    if (local_108 != 0) {
      bVar15 = uVar8 != 0;
      uVar8 = -uVar8;
      uVar10 = -uVar10 - (uint)bVar15;
    }
    *param_2 = uVar8;
    param_2[1] = uVar10;
    param_2[2] = 0x13;
LAB_0025eb70:
    pbVar2 = pbVar2 + (1 - (int)param_1);
  }
  else {
    uVar14 = (uint)(byte)(&DAT_003edef1)[uVar9];
    if ((int)(uVar14 << 0x1e) < 0) {
      uVar9 = uVar9 - 0x30;
      uVar8 = 0;
      uVar10 = 0;
      do {
        pbVar2 = pbVar2 + 1;
        uVar7 = (uint)*pbVar2;
        uVar12 = uVar8 >> 0x1e;
        bVar15 = CARRY4(uVar8,uVar8 * 4);
        uVar13 = uVar8 * 5;
        uVar14 = (uint)(byte)(&DAT_003edef1)[uVar7];
        uVar1 = uVar8 * 10;
        uVar8 = uVar1 + uVar9;
        uVar10 = (uVar10 + (uVar10 << 2 | uVar12) + (uint)bVar15) * 2 + (uint)CARRY4(uVar13,uVar13)
                 + ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar1,uVar9);
        uVar9 = uVar7 - 0x30;
        if (((&DAT_003edef1)[uVar7] & 2) == 0) goto LAB_0025eb36;
        bVar15 = uVar10 < 0xccccccd;
        if (uVar10 == 0xccccccc) {
          bVar15 = uVar8 < 0xcccccccc;
        }
      } while ((bVar15) ||
              ((uVar10 == 0xccccccc && uVar8 == 0xcccccccc && ((int)uVar9 <= local_108 + 7))));
    }
    else {
LAB_0025ebe8:
      if ((int)(uVar14 << 0x1c) < 0) {
        bVar15 = true;
        uVar8 = 0;
        uVar10 = 0;
LAB_0025eb42:
        do {
          pbVar2 = pbVar2 + 1;
          uVar7 = (uint)*pbVar2;
        } while ((int)((uint)(byte)(&DAT_003edef1)[uVar7] << 0x1c) < 0);
        goto LAB_0025eb4e;
      }
    }
LAB_0025eaaa:
    pbVar2 = (byte *)strpbrk((char *)param_1,".xXnN");
    bVar11 = 0;
    if ((pbVar2 == (byte *)0x0) || (bVar11 = *pbVar2 | 0x20, bVar11 != 0x6e)) {
      pbVar2 = (byte *)FUN_0025e718(param_1,&local_100,bVar11);
      if (pbVar2 != (byte *)0x0) {
LAB_0025ead4:
        param_2[2] = 3;
        *param_2 = local_100;
        param_2[1] = uStack_fc;
        goto LAB_0025eb70;
      }
      pcVar3 = strchr((char *)param_1,0x2e);
      sVar4 = strlen((char *)param_1);
      if (sVar4 < 0xc9 && pcVar3 != (char *)0x0) {
        memcpy(acStack_f4,param_1,sVar4 + 1);
        plVar5 = localeconv();
        pcVar3[(int)(acStack_f4 + -(int)param_1)] = *plVar5->decimal_point;
        iVar6 = FUN_0025e718(acStack_f4,&local_100,bVar11);
        if ((iVar6 != 0) && (pbVar2 = param_1 + (iVar6 - (int)acStack_f4), pbVar2 != (byte *)0x0))
        goto LAB_0025ead4;
      }
    }
    pbVar2 = (byte *)0x0;
  }
  return pbVar2;
}

