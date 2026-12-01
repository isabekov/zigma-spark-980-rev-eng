// rea decompile_all
// name: FUN_0039bd24
// address: 0x39bd24
// body: available
// range: 0x39bd24-0x39bf9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0039bd24(uint *param_1,undefined1 *param_2,undefined4 param_3,uint param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  
  uVar2 = (undefined1)((uint)param_3 >> 8);
  uVar3 = (undefined1)param_3;
  uVar4 = *param_1;
  if ((char)param_1[2] == '\0') {
    if (*(char *)((int)param_1 + 9) == '\b') {
      if ((int)(param_4 << 0x18) < 0) {
        puVar9 = param_2 + uVar4;
        puVar8 = puVar9 + uVar4;
        if (uVar4 < 2) {
          uVar6 = uVar4 << 1;
        }
        else {
          puVar7 = puVar8;
          do {
            puVar7[-1] = uVar3;
            puVar9 = puVar9 + -1;
            puVar7 = puVar7 + -2;
            *puVar7 = *puVar9;
          } while (param_2 + 1 != puVar9);
          uVar6 = uVar4 * 2;
          puVar8 = puVar8 + uVar4 * -2 + 2;
        }
        puVar8[-1] = uVar3;
        param_1[1] = uVar6;
        *(undefined1 *)((int)param_1 + 10) = 2;
        *(undefined1 *)((int)param_1 + 0xb) = 0x10;
      }
      else {
        puVar9 = param_2 + uVar4;
        puVar8 = puVar9 + uVar4;
        if (uVar4 != 0) {
          do {
            puVar9 = puVar9 + -1;
            puVar8[-1] = *puVar9;
            puVar8 = puVar8 + -2;
            *puVar8 = uVar3;
          } while (param_2 != puVar9);
        }
        *(undefined1 *)((int)param_1 + 10) = 2;
        param_1[1] = uVar4 << 1;
        *(undefined1 *)((int)param_1 + 0xb) = 0x10;
      }
    }
    else if (*(char *)((int)param_1 + 9) == '\x10') {
      if ((param_4 & 0x80) == 0) {
        param_2 = param_2 + uVar4 * 2;
        puVar9 = param_2 + uVar4 * 2;
        uVar6 = 0;
        if (uVar4 != 0) {
          do {
            uVar6 = uVar6 + 1;
            puVar9[-1] = param_2[-1];
            param_2 = param_2 + -2;
            uVar1 = *param_2;
            puVar9[-3] = uVar2;
            puVar9[-2] = uVar1;
            puVar9 = puVar9 + -4;
            *puVar9 = uVar3;
          } while (uVar4 != uVar6);
        }
        *(undefined1 *)((int)param_1 + 10) = 2;
        param_1[1] = uVar4 << 2;
        *(undefined1 *)((int)param_1 + 0xb) = 0x20;
      }
      else {
        uVar6 = 0x10;
        if (uVar4 < 2) {
          uVar6 = uVar4 << 2;
        }
        param_2 = param_2 + uVar4 * 2;
        puVar9 = param_2 + uVar4 * 2;
        if (1 < uVar4) {
          uVar6 = 1;
          puVar8 = puVar9;
          do {
            puVar8[-1] = uVar2;
            uVar6 = uVar6 + 1;
            puVar8[-2] = uVar3;
            puVar8[-3] = param_2[-1];
            param_2 = param_2 + -2;
            puVar8 = puVar8 + -4;
            *puVar8 = *param_2;
          } while (uVar4 != uVar6);
          uVar6 = uVar4 * 4;
          puVar9 = puVar9 + uVar4 * -4 + 4;
        }
        puVar9[-1] = uVar2;
        puVar9[-2] = uVar3;
        param_1[1] = uVar6;
        *(undefined1 *)((int)param_1 + 10) = 2;
        *(undefined1 *)((int)param_1 + 0xb) = 0x20;
      }
    }
  }
  else if ((char)param_1[2] == '\x02') {
    if (*(char *)((int)param_1 + 9) == '\b') {
      param_2 = param_2 + uVar4 * 3;
      if ((param_4 & 0x80) == 0) {
        uVar6 = uVar4 * 4;
        puVar9 = param_2 + uVar4;
        puVar8 = puVar9 + uVar4 * -4;
        if (uVar4 == 0) {
          uVar6 = 0;
        }
        else {
          do {
            puVar9[-1] = param_2[-1];
            puVar9[-2] = param_2[-2];
            param_2 = param_2 + -3;
            puVar9[-3] = *param_2;
            puVar9 = puVar9 + -4;
            *puVar9 = uVar3;
          } while (param_2 != puVar8);
        }
        param_1[1] = uVar6;
        *(undefined1 *)((int)param_1 + 10) = 4;
        *(undefined1 *)((int)param_1 + 0xb) = 0x20;
      }
      else {
        puVar9 = param_2 + uVar4;
        if (1 < uVar4) {
          puVar7 = param_2 + uVar4 * -3 + 3;
          puVar8 = puVar9;
          do {
            puVar8[-1] = uVar3;
            puVar8[-2] = param_2[-1];
            puVar8[-3] = param_2[-2];
            param_2 = param_2 + -3;
            puVar8 = puVar8 + -4;
            *puVar8 = *param_2;
          } while (param_2 != puVar7);
          puVar9 = puVar9 + uVar4 * -4 + 4;
        }
        puVar9[-1] = uVar3;
        param_1[1] = uVar4 * 4;
        *(undefined1 *)((int)param_1 + 10) = 4;
        *(undefined1 *)((int)param_1 + 0xb) = 0x20;
      }
    }
    else if (*(char *)((int)param_1 + 9) == '\x10') {
      if ((param_4 & 0x80) == 0) {
        param_2 = param_2 + uVar4 * 6;
        puVar9 = param_2 + uVar4 * 2;
        uVar6 = 0;
        if (uVar4 != 0) {
          do {
            uVar6 = uVar6 + 1;
            puVar9[-1] = param_2[-1];
            puVar9[-2] = param_2[-2];
            puVar9[-3] = param_2[-3];
            puVar9[-4] = param_2[-4];
            puVar9[-5] = param_2[-5];
            param_2 = param_2 + -6;
            uVar1 = *param_2;
            puVar9[-7] = uVar2;
            puVar9[-6] = uVar1;
            puVar9 = puVar9 + -8;
            *puVar9 = uVar3;
          } while (uVar4 != uVar6);
        }
        *(undefined1 *)((int)param_1 + 10) = 4;
        param_1[1] = uVar4 << 3;
        *(undefined1 *)((int)param_1 + 0xb) = 0x40;
      }
      else {
        uVar6 = uVar4;
        if (uVar4 < 2) {
          uVar6 = uVar4 << 3;
        }
        param_2 = param_2 + uVar4 * 6;
        puVar9 = param_2 + uVar4 * 2;
        uVar5 = uVar6;
        if (1 < uVar4) {
          uVar4 = 1;
          puVar8 = puVar9;
          do {
            puVar8[-1] = uVar2;
            uVar4 = uVar4 + 1;
            puVar8[-2] = uVar3;
            puVar8[-3] = param_2[-1];
            puVar8[-4] = param_2[-2];
            puVar8[-5] = param_2[-3];
            puVar8[-6] = param_2[-4];
            puVar8[-7] = param_2[-5];
            param_2 = param_2 + -6;
            puVar8 = puVar8 + -8;
            *puVar8 = *param_2;
          } while (uVar6 != uVar4);
          uVar5 = uVar6 * 8;
          puVar9 = puVar9 + uVar6 * -8 + 8;
        }
        puVar9[-1] = uVar2;
        puVar9[-2] = uVar3;
        param_1[1] = uVar5;
        *(undefined1 *)((int)param_1 + 10) = 4;
        *(undefined1 *)((int)param_1 + 0xb) = 0x40;
      }
    }
  }
  return;
}

