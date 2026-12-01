// rea decompile_all
// name: FUN_003a9c1c
// address: 0x3a9c1c
// body: available
// range: 0x3a9c1c-0x3a9e0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a9c1c(uint *param_1,undefined1 *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined1 *puVar9;
  uint unaff_r9;
  uint uVar10;
  uint uVar11;
  undefined1 uVar12;
  bool bVar13;
  
  if (5 < param_3) {
    return;
  }
  uVar7 = (uint)*(byte *)((int)param_1 + 0xb);
  puVar9 = param_2;
  if (uVar7 == 2) {
    uVar10 = *param_1;
    uVar6 = (uint)(byte)(&DAT_004174fc)[param_3];
    if (uVar10 <= uVar6) goto LAB_003a9cb2;
    uVar5 = (uint)(byte)(&DAT_00417504)[param_3];
    uVar7 = 0;
    uVar3 = 6;
    uVar11 = uVar6;
    do {
      while( true ) {
        uVar4 = uVar11 >> 2;
        uVar8 = ~uVar11;
        uVar11 = uVar11 + uVar5;
        uVar7 = uVar7 | ((int)(uint)(byte)param_2[uVar4] >> ((uVar8 & 3) << 1) & 3U) <<
                        (uVar3 & 0xff);
        uVar12 = (undefined1)uVar7;
        if (uVar3 != 0) break;
        *puVar9 = uVar12;
        uVar3 = 6;
        uVar7 = 0;
        puVar9 = puVar9 + 1;
        if (uVar10 <= uVar11) goto LAB_003a9c80;
      }
      uVar3 = uVar3 - 2;
    } while (uVar11 < uVar10);
LAB_003a9d30:
    *puVar9 = uVar12;
    uVar10 = *param_1;
    uVar7 = (uint)*(byte *)((int)param_1 + 0xb);
  }
  else if (uVar7 == 4) {
    uVar10 = *param_1;
    uVar6 = (uint)(byte)(&DAT_004174fc)[param_3];
    if (uVar10 <= uVar6) goto LAB_003a9cb2;
    uVar5 = (uint)(byte)(&DAT_00417504)[param_3];
    uVar11 = 0;
    uVar7 = 4;
    uVar3 = uVar6;
    do {
      while( true ) {
        uVar4 = uVar3 >> 1;
        bVar13 = (uVar3 & 1) != 0;
        if (bVar13) {
          unaff_r9 = 0;
        }
        if (!bVar13) {
          unaff_r9 = 4;
        }
        uVar3 = uVar3 + uVar5;
        uVar11 = uVar11 | ((int)(uint)(byte)param_2[uVar4] >> (unaff_r9 & 0xff) & 0xfU) <<
                          (uVar7 & 0xff);
        if (uVar7 != 0) break;
        *puVar9 = (char)uVar11;
        uVar7 = 4;
        uVar11 = 0;
        puVar9 = puVar9 + 1;
        if (uVar10 <= uVar3) goto LAB_003a9c80;
      }
      uVar7 = uVar7 - 4;
    } while (uVar3 < uVar10);
    *puVar9 = (char)uVar11;
    uVar10 = *param_1;
    uVar7 = (uint)*(byte *)((int)param_1 + 0xb);
  }
  else {
    if (uVar7 == 1) {
      uVar10 = *param_1;
      uVar6 = (uint)(byte)(&DAT_004174fc)[param_3];
      if (uVar6 < uVar10) {
        uVar5 = (uint)(byte)(&DAT_00417504)[param_3];
        uVar7 = 0;
        uVar3 = 7;
        uVar11 = uVar6;
        do {
          while( true ) {
            uVar8 = uVar11 >> 3;
            uVar4 = ~uVar11;
            uVar11 = uVar11 + uVar5;
            uVar7 = uVar7 | ((int)(uint)(byte)param_2[uVar8] >> (uVar4 & 7) & 1U) << (uVar3 & 0xff);
            uVar12 = (undefined1)uVar7;
            if (uVar3 != 0) break;
            *puVar9 = uVar12;
            uVar3 = 7;
            uVar7 = 0;
            puVar9 = puVar9 + 1;
            if (uVar10 <= uVar11) goto LAB_003a9c80;
          }
          uVar3 = uVar3 - 1;
        } while (uVar11 < uVar10);
        goto LAB_003a9d30;
      }
LAB_003a9cb2:
      uVar10 = __aeabi_uidiv((uVar10 + (byte)(&DAT_00417504)[param_3] + -1) - uVar6);
      *param_1 = uVar10;
      goto LAB_003a9cc4;
    }
    bVar2 = *(byte *)((int)param_1 + 0xb) >> 3;
    uVar11 = (uint)bVar2;
    uVar10 = *param_1;
    uVar6 = (uint)(byte)(&DAT_004174fc)[param_3];
    bVar1 = (&DAT_00417504)[param_3];
    uVar5 = (uint)bVar1;
    if (uVar6 < uVar10) {
      puVar9 = param_2 + uVar11 * uVar6;
      uVar7 = uVar6;
      do {
        uVar7 = uVar7 + uVar5;
        if (puVar9 != param_2) {
          memcpy(param_2,puVar9,uVar11);
        }
        param_2 = param_2 + uVar11;
        puVar9 = puVar9 + (int)(short)(ushort)bVar2 * (int)(short)(ushort)bVar1;
      } while (uVar7 < uVar10);
LAB_003a9c80:
      uVar10 = *param_1;
      uVar7 = (uint)*(byte *)((int)param_1 + 0xb);
    }
  }
  uVar10 = __aeabi_uidiv((uVar5 + uVar10 + -1) - uVar6,uVar5);
  *param_1 = uVar10;
  if (7 < uVar7) {
    param_1[1] = uVar10 * (uVar7 >> 3);
    return;
  }
LAB_003a9cc4:
  param_1[1] = uVar10 * uVar7 + 7 >> 3;
  return;
}

