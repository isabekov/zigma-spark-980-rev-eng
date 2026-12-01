// rea decompile_all
// name: FUN_0026cd10
// address: 0x26cd10
// body: available
// range: 0x26cd10-0x26cd2d inclusive
// range: 0x26cd8a-0x26ce6f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0026cd10(undefined4 *param_1,undefined4 *param_2,int *param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  
  puVar4 = (undefined1 *)*param_2;
  *param_2 = puVar4 + 1;
  uVar1 = *puVar4;
  *param_3 = 0;
  switch(uVar1) {
  case 0x21:
    uVar2 = FUN_0026ccd8(param_1,param_2,8);
    uVar5 = 8;
    param_1[2] = uVar2;
    break;
  default:
    FUN_0026506c(*param_1,"invalid format option \'%c\'");
  case 0x20:
    uVar5 = 8;
    break;
  case 0x3c:
  case 0x3d:
    uVar5 = 8;
    param_1[1] = 1;
    break;
  case 0x3e:
    uVar5 = 8;
    param_1[1] = 0;
    break;
  case 0x42:
    uVar5 = 1;
    *param_3 = 1;
    break;
  case 0x48:
    uVar5 = 1;
    *param_3 = 2;
    break;
  case 0x49:
    iVar3 = FUN_0026ccd8(param_1,param_2,4);
    uVar5 = 1;
    *param_3 = iVar3;
    break;
  case 0x4a:
    uVar5 = 1;
    *param_3 = 8;
    break;
  case 0x4c:
  case 0x54:
    uVar5 = 1;
    *param_3 = 4;
    break;
  case 0x58:
    uVar5 = 7;
    break;
  case 0x62:
    uVar5 = 0;
    *param_3 = 1;
    break;
  case 99:
    if ((byte)puVar4[1] - 0x30 < 10) {
      iVar3 = FUN_0026cc64(param_2);
      *param_3 = iVar3;
      if (iVar3 != -1) {
        return 3;
      }
    }
    else {
      *param_3 = -1;
    }
    FUN_0026506c(*param_1,"missing size for format option \'c\'");
    uVar5 = 3;
    break;
  case 100:
  case 0x6e:
    uVar5 = 2;
    *param_3 = 8;
    break;
  case 0x66:
    uVar5 = 2;
    *param_3 = 4;
    break;
  case 0x68:
    uVar5 = 0;
    *param_3 = 2;
    break;
  case 0x69:
    iVar3 = FUN_0026ccd8(param_1,param_2,4);
    uVar5 = 0;
    *param_3 = iVar3;
    break;
  case 0x6a:
    uVar5 = 0;
    *param_3 = 8;
    break;
  case 0x6c:
    uVar5 = 0;
    *param_3 = 4;
    break;
  case 0x73:
    iVar3 = FUN_0026ccd8(param_1,param_2,4);
    uVar5 = 4;
    *param_3 = iVar3;
    break;
  case 0x78:
    uVar5 = 6;
    *param_3 = 1;
    break;
  case 0x7a:
    uVar5 = 5;
  }
  return uVar5;
}

