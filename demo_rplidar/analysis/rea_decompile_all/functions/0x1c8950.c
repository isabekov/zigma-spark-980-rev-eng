// rea decompile_all
// name: FUN_001c8950
// address: 0x1c8950
// body: available
// range: 0x1c8950-0x1c8989 inclusive
// range: 0x1c8a00-0x1c8b0d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001c8950(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_001c891c(param_1);
  iVar2 = FUN_0002bb68(uVar1,param_2,0);
  if (iVar2 == 0) {
    switch(param_1) {
    case 2:
    case 3:
      FUN_001c82f0("ac action clean\r\n");
      FUN_001f9544();
      if (param_1 == 2) {
        FUN_001cdb10(param_2,1);
      }
      else {
        FUN_001cdb10(param_2,0);
      }
      FUN_001c82f0("ac action clean out\r\n");
      FUN_001c86a8();
      FUN_001c82f0("roomseg main");
      FUN_001ca6bc();
      FUN_001c82f0("roomseg main out");
      break;
    default:
      break;
    case 10:
      FUN_001c86a8();
      break;
    case 0xb:
      DAT_004d1530 = param_2;
      if ((0 < param_2) && (param_2 != 4)) {
        FUN_001e820c(0,1);
        FUN_001e909c(4);
        FUN_001ceef0();
      }
      FUN_001d6610();
      FUN_001c8404();
      break;
    case 0xf:
      FUN_001c82f0("ac action dock\r\n");
      FUN_001cdb10(0xd,1);
      FUN_001c86a8();
      break;
    case 0x10:
      FUN_001cdb10(0x13,0);
      FUN_001c86a8();
      break;
    case 0x11:
      FUN_001cd9b4();
      FUN_001c86a8();
      break;
    case 0x12:
      FUN_001cdb10(7,0);
      FUN_001c86a8();
      break;
    case 0x1b:
      FUN_001cdb10(0x19,0);
      break;
    case 0x1d:
      FUN_001cb544(param_2);
      FUN_001c86a8();
      break;
    case 0x1e:
      if (param_2 == 1) {
        FUN_001eb01e(0x2a,1);
      }
      else if (param_2 == 2) {
        FUN_001eb01e(0x2a,2);
      }
    }
  }
  return;
}

