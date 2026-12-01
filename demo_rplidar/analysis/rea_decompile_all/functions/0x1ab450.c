// rea decompile_all
// name: FUN_001ab450
// address: 0x1ab450
// body: available
// range: 0x1ab450-0x1ab60d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ab450(uint *param_1,uint *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  
  iVar5 = (int)param_2 - (int)param_1;
  if (iVar5 < 0x44) {
    return;
  }
  do {
    if (param_3 == 0) {
      iVar5 = iVar5 >> 2;
      uVar1 = iVar5 + -2 >> 1;
      if (uVar1 != 7) {
        puVar6 = param_1 + uVar1 + 0x3ffffff6;
        do {
          HintPreloadData(puVar6);
          FUN_001ab39c(param_1,uVar1,iVar5,puVar6[10],0);
          FUN_001ab39c(param_1,uVar1 - 1,iVar5,puVar6[9],0);
          FUN_001ab39c(param_1,uVar1 - 2,iVar5,puVar6[8],0);
          FUN_001ab39c(param_1,uVar1 - 3,iVar5,puVar6[7],0);
          FUN_001ab39c(param_1,uVar1 - 4,iVar5,puVar6[6],0);
          FUN_001ab39c(param_1,uVar1 - 5,iVar5,puVar6[5],0);
          FUN_001ab39c(param_1,uVar1 - 6,iVar5,puVar6[4],0);
          iVar3 = uVar1 - 7;
          uVar1 = uVar1 - 8;
          FUN_001ab39c(param_1,iVar3,iVar5,puVar6[3],0);
          puVar6 = puVar6 + -8;
        } while (7 < uVar1);
      }
      puVar6 = param_1 + uVar1;
      while( true ) {
        FUN_001ab39c(param_1,uVar1,iVar5,*puVar6,0);
        if (uVar1 == 0) break;
        uVar1 = uVar1 - 1;
        puVar6 = puVar6 + -1;
      }
      do {
        param_2 = param_2 + -1;
        uVar1 = *param_2;
        *param_2 = *param_1;
        FUN_001ab39c(param_1,0,(int)param_2 - (int)param_1 >> 2,uVar1,0);
      } while (7 < (int)param_2 - (int)param_1);
      return;
    }
    uVar2 = param_1[1];
    param_3 = param_3 + -1;
    uVar1 = param_2[-1];
    iVar5 = ((int)param_2 - (int)param_1 >> 2) - ((int)param_2 - (int)param_1 >> 0x1f) >> 1;
    uVar4 = param_1[iVar5];
    if (uVar2 < uVar4) {
      if (uVar4 < uVar1) {
LAB_001ab5f0:
        uVar1 = *param_1;
        *param_1 = uVar4;
        param_1[iVar5] = uVar1;
        uVar2 = *param_1;
        uVar4 = param_2[-1];
      }
      else {
        if (uVar1 <= uVar2) goto LAB_001ab600;
LAB_001ab496:
        uVar4 = *param_1;
        *param_1 = uVar1;
        param_2[-1] = uVar4;
        uVar2 = *param_1;
      }
    }
    else {
      if (uVar1 <= uVar2) {
        if (uVar4 < uVar1) goto LAB_001ab496;
        goto LAB_001ab5f0;
      }
LAB_001ab600:
      uVar1 = *param_1;
      *param_1 = uVar2;
      param_1[1] = uVar1;
      uVar4 = param_2[-1];
    }
    puVar6 = param_2;
    puVar7 = param_1;
    while( true ) {
      do {
        puVar7 = puVar7 + 1;
        uVar1 = *puVar7;
      } while (uVar1 < uVar2);
      puVar6 = puVar6 + -1;
      while (uVar2 < uVar4) {
        puVar6 = puVar6 + -1;
        uVar4 = *puVar6;
      }
      if (puVar6 <= puVar7) break;
      *puVar7 = uVar4;
      *puVar6 = uVar1;
      uVar4 = puVar6[-1];
      uVar2 = *param_1;
    }
    FUN_001ab450(puVar7,param_2,param_3);
    iVar5 = (int)puVar7 - (int)param_1;
    param_2 = puVar7;
    if (iVar5 < 0x44) {
      return;
    }
  } while( true );
}

