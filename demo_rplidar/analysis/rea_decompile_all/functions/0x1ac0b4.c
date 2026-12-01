// rea decompile_all
// name: FUN_001ac0b4
// address: 0x1ac0b4
// body: available
// range: 0x1ac0b4-0x1ac26d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ac0b4(uint *param_1,uint *param_2,int param_3)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  
  iVar5 = (int)param_2 - (int)param_1;
  if (iVar5 < 0x44) {
    return;
  }
  puVar2 = param_2;
  if (param_3 != 0) {
    do {
      uVar1 = param_1[1];
      param_3 = param_3 + -1;
      uVar7 = puVar2[-1];
      uVar4 = param_1[iVar5 >> 3];
      if (uVar1 < uVar4) {
        if (uVar7 <= uVar4) {
          if (uVar1 < uVar7) goto LAB_001ac0f2;
          goto LAB_001ac25c;
        }
LAB_001ac24c:
        uVar1 = *param_1;
        *param_1 = uVar4;
        param_1[iVar5 >> 3] = uVar1;
        uVar1 = *param_1;
        uVar4 = puVar2[-1];
      }
      else if (uVar1 < uVar7) {
LAB_001ac25c:
        uVar4 = *param_1;
        *param_1 = uVar1;
        param_1[1] = uVar4;
        uVar4 = puVar2[-1];
      }
      else {
        if (uVar7 <= uVar4) goto LAB_001ac24c;
LAB_001ac0f2:
        uVar4 = *param_1;
        *param_1 = uVar7;
        puVar2[-1] = uVar4;
        uVar1 = *param_1;
      }
      puVar6 = puVar2;
      param_2 = param_1;
      while( true ) {
        do {
          param_2 = param_2 + 1;
          uVar7 = *param_2;
        } while (uVar7 < uVar1);
        puVar6 = puVar6 + -1;
        while (uVar1 < uVar4) {
          puVar6 = puVar6 + -1;
          uVar4 = *puVar6;
        }
        if (puVar6 <= param_2) break;
        *param_2 = uVar4;
        *puVar6 = uVar7;
        uVar4 = puVar6[-1];
        uVar1 = *param_1;
      }
      FUN_001ac0b4(param_2,puVar2,param_3);
      iVar5 = (int)param_2 - (int)param_1;
      if (iVar5 < 0x44) {
        return;
      }
      puVar2 = param_2;
    } while (param_3 != 0);
  }
  iVar5 = iVar5 >> 2;
  uVar1 = iVar5 + -2 >> 1;
  if (uVar1 != 7) {
    puVar2 = param_1 + uVar1 + 0x3ffffff6;
    do {
      HintPreloadData(puVar2);
      FUN_001abff8(param_1,uVar1,iVar5,puVar2[10],0);
      FUN_001abff8(param_1,uVar1 - 1,iVar5,puVar2[9],0);
      FUN_001abff8(param_1,uVar1 - 2,iVar5,puVar2[8],0);
      FUN_001abff8(param_1,uVar1 - 3,iVar5,puVar2[7],0);
      FUN_001abff8(param_1,uVar1 - 4,iVar5,puVar2[6],0);
      FUN_001abff8(param_1,uVar1 - 5,iVar5,puVar2[5],0);
      FUN_001abff8(param_1,uVar1 - 6,iVar5,puVar2[4],0);
      iVar3 = uVar1 - 7;
      uVar1 = uVar1 - 8;
      FUN_001abff8(param_1,iVar3,iVar5,puVar2[3],0);
      puVar2 = puVar2 + -8;
    } while (7 < uVar1);
  }
  puVar2 = param_1 + uVar1;
  while( true ) {
    FUN_001abff8(param_1,uVar1,iVar5,*puVar2,0);
    if (uVar1 == 0) break;
    uVar1 = uVar1 - 1;
    puVar2 = puVar2 + -1;
  }
  do {
    param_2 = param_2 + -1;
    uVar1 = *param_2;
    *param_2 = *param_1;
    FUN_001abff8(param_1,0,(int)param_2 - (int)param_1 >> 2,uVar1,0);
  } while (7 < (int)param_2 - (int)param_1);
  return;
}

