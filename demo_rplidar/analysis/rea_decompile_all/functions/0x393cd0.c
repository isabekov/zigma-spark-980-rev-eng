// rea decompile_all
// name: FUN_00393cd0
// address: 0x393cd0
// body: available
// range: 0x393cd0-0x393db1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00393cd0(undefined4 param_1,int param_2,char *param_3)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  char acStack_d9 [197];
  
  uVar1 = 0;
  do {
    cVar2 = *param_3;
    if (cVar2 == '\0') break;
    if (param_2 == 0 || cVar2 != '@') {
LAB_00393cf0:
      param_3 = param_3 + 1;
      acStack_d9[uVar1 + 1] = cVar2;
      uVar1 = uVar1 + 1;
    }
    else {
      cVar2 = param_3[1];
      if (cVar2 == '\0') {
        cVar2 = '@';
        goto LAB_00393cf0;
      }
      if (cVar2 == '1') {
        iVar3 = 0;
        iVar6 = 0x20;
      }
      else if (cVar2 == '2') {
        iVar3 = 0x20;
        iVar6 = 0x40;
      }
      else if (cVar2 == '3') {
        iVar3 = 0x40;
        iVar6 = 0x60;
      }
      else if (cVar2 == '4') {
        iVar3 = 0x60;
        iVar6 = 0x80;
      }
      else if (cVar2 == '5') {
        iVar3 = 0x80;
        iVar6 = 0xa0;
      }
      else if (cVar2 == '6') {
        iVar3 = 0xa0;
        iVar6 = 0xc0;
      }
      else if (cVar2 == '7') {
        iVar3 = 0xc0;
        iVar6 = 0xe0;
      }
      else {
        if (cVar2 != '8') {
          param_3 = param_3 + 1;
          goto LAB_00393cf0;
        }
        iVar3 = 0xe0;
        iVar6 = 0x100;
      }
      pcVar7 = (char *)(iVar6 + param_2);
      pcVar4 = (char *)(iVar3 + param_2);
      cVar2 = *pcVar4;
      pcVar5 = acStack_d9 + uVar1;
      if (cVar2 != '\0' && pcVar4 < pcVar7) {
        do {
          uVar1 = uVar1 + 1;
          pcVar5 = pcVar5 + 1;
          *pcVar5 = cVar2;
          if (uVar1 == 0xbf) goto LAB_00393d00;
          pcVar4 = pcVar4 + 1;
          cVar2 = *pcVar4;
        } while ((cVar2 == '\0' || pcVar4 <= pcVar7) && (cVar2 != '\0' && pcVar7 != pcVar4));
      }
      param_3 = param_3 + 2;
    }
  } while (uVar1 < 0xbf);
LAB_00393d00:
  acStack_d9[uVar1 + 1] = '\0';
  FUN_00393b74(param_1,acStack_d9 + 1);
  return;
}

