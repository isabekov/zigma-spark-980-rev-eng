// rea decompile_all
// name: FUN_00390d58
// address: 0x390d58
// body: available
// range: 0x390d58-0x390d71 inclusive
// range: 0x390dae-0x390dc7 inclusive
// range: 0x390de6-0x390e89 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00390d58(int param_1,uint param_2,uint *param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  
  uVar3 = *param_4;
  uVar2 = *param_3;
  if (uVar3 < param_2) {
    puVar4 = (undefined1 *)(param_1 + uVar3);
    do {
      switch(*puVar4) {
      case 0x2b:
        uVar1 = 4;
        uVar6 = 0x44;
        uVar5 = 4;
        break;
      default:
        goto switchD_00390d6e_caseD_2c;
      case 0x2d:
        uVar6 = 0xc4;
        uVar1 = 4;
        uVar5 = 0x84;
        break;
      case 0x2e:
        uVar1 = 0x10;
        uVar6 = 0x50;
        uVar5 = 0x10;
        break;
      case 0x30:
        uVar1 = 8;
        uVar6 = 0x48;
        uVar5 = 8;
        break;
      case 0x31:
      case 0x32:
      case 0x33:
      case 0x34:
      case 0x35:
      case 0x36:
      case 0x37:
      case 0x38:
      case 0x39:
        uVar6 = 0x148;
        uVar1 = 8;
        uVar5 = 0x108;
        break;
      case 0x45:
      case 0x65:
        uVar1 = 0x20;
        uVar6 = 0x60;
        uVar5 = 0x20;
      }
      switch(uVar2 & 3 | uVar1) {
      case 4:
        if ((uVar2 & 0x3c) == 0) goto LAB_00390e4e;
      default:
        goto switchD_00390d6e_caseD_2c;
      case 6:
        if ((uVar2 & 0x3c) != 0) goto switchD_00390d6e_caseD_2c;
        uVar2 = uVar2 | 4;
        break;
      case 8:
        if ((int)(uVar2 << 0x1b) < 0) {
          uVar2 = uVar2 & 0x1c0 | 0x11;
        }
        uVar2 = uVar2 | uVar6;
        break;
      case 9:
        uVar2 = uVar2 | 0x40 | uVar5;
        break;
      case 10:
        uVar2 = uVar2 | 0x48;
        break;
      case 0x10:
        if ((int)(uVar2 << 0x1b) < 0) goto switchD_00390d6e_caseD_2c;
        if (-1 < (int)(uVar2 << 0x1c)) {
          uVar2 = uVar2 & 0x1c0 | 1;
        }
LAB_00390e4e:
        uVar2 = uVar2 | uVar5;
        break;
      case 0x20:
      case 0x21:
        uVar1 = 0;
        if ((uVar2 & 8) == 0) goto LAB_00390dfe;
        uVar2 = uVar2 & 0x1c0 | 2;
      }
      uVar3 = uVar3 + 1;
      puVar4 = puVar4 + 1;
    } while (param_2 != uVar3);
  }
switchD_00390d6e_caseD_2c:
  uVar1 = uVar2 & 8;
LAB_00390dfe:
  *param_3 = uVar2;
  *param_4 = uVar3;
  return uVar1 != 0;
}

