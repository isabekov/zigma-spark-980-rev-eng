// rea decompile_all
// name: FUN_00393a70
// address: 0x393a70
// body: available
// range: 0x393a70-0x393ab3 inclusive
// range: 0x393aba-0x393b65 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00393a70(char *param_1,int param_2,int param_3,uint param_4)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  
  pcVar2 = (char *)(param_2 + -1);
  *(undefined1 *)(param_2 + -1) = 0;
  if (param_1 < pcVar2) {
    iVar6 = 1;
    bVar1 = false;
    iVar4 = 0;
LAB_00393aac:
    do {
      iVar3 = iVar4;
      switch(param_3) {
      case 2:
        iVar6 = param_3;
      case 1:
        pcVar2 = pcVar2 + -1;
        uVar5 = param_4 / 10;
        *pcVar2 = "0123456789ABCDEF0123456789ABCDEF"[param_4 % 10 + 0x10];
        break;
      case 4:
        iVar6 = 2;
      case 3:
        uVar5 = param_4 >> 4;
        pcVar2 = pcVar2 + -1;
        *pcVar2 = "0123456789ABCDEF0123456789ABCDEF"[(param_4 & 0xf) + 0x10];
        break;
      case 5:
        if ((bVar1) || (param_4 % 10 != 0)) {
          pcVar2 = pcVar2 + -1;
          bVar1 = true;
          *pcVar2 = "0123456789ABCDEF0123456789ABCDEF"[param_4 % 10 + 0x10];
        }
        uVar5 = param_4 / 10;
        iVar6 = param_3;
        goto LAB_00393b2c;
      default:
        uVar5 = 0;
      }
      if (param_3 == 5) {
LAB_00393b2c:
        if (iVar3 == 4) {
          if (pcVar2 <= param_1) {
            return;
          }
          if (bVar1) {
            pcVar2 = pcVar2 + -1;
            *pcVar2 = '.';
          }
          else {
            iVar4 = 5;
            param_4 = uVar5;
            if (uVar5 != 0) goto LAB_00393aac;
            pcVar2 = pcVar2 + -1;
            *pcVar2 = '0';
          }
        }
      }
      iVar4 = iVar3 + 1;
      if (pcVar2 <= param_1) {
        return;
      }
      bVar7 = iVar6 == iVar4;
      if (iVar6 <= iVar4) {
        bVar7 = uVar5 == 0;
      }
      param_4 = uVar5;
    } while (!bVar7);
  }
  return;
}

