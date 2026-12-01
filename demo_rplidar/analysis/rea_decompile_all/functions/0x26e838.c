// rea decompile_all
// name: FUN_0026e838
// address: 0x26e838
// body: available
// range: 0x26e838-0x26ea63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0026e838(undefined4 param_1,uint param_2,uint param_3,int param_4)

{
  int iVar1;
  clock_t cVar2;
  time_t tVar3;
  int extraout_r1;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int local_30;
  
  if (param_2 < param_3) {
    uVar4 = param_3 - param_2;
    local_30 = param_4;
    do {
      FUN_0025aa6c(param_1,1,param_2,0);
      FUN_0025aa6c(param_1,1,param_3,0);
      iVar1 = FUN_0026e7d0(param_1,0xffffffff,0xfffffffe);
      if (iVar1 == 0) {
        FUN_0025a3d0(param_1,0xfffffffd);
      }
      else {
        FUN_0026e1c0(param_1,param_2,param_3);
      }
      if (uVar4 == 1) {
        return;
      }
      if (local_30 == 0 || uVar4 < 100) {
        uVar5 = param_3 + param_2 >> 1;
      }
      else {
        __aeabi_uidivmod(local_30,(uVar4 >> 2) << 1);
        uVar5 = (uVar4 >> 2) + param_2 + extraout_r1;
      }
      FUN_0025aa6c(param_1,1,uVar5,0);
      FUN_0025aa6c(param_1,1,param_2,0);
      iVar1 = FUN_0026e7d0(param_1,0xfffffffe,0xffffffff);
      if (iVar1 == 0) {
        FUN_0025a3d0(param_1,0xfffffffe);
        FUN_0025aa6c(param_1,1,param_3,0);
        iVar1 = FUN_0026e7d0(param_1,0xffffffff,0xfffffffe);
        if (iVar1 == 0) {
          FUN_0025a3d0(param_1,0xfffffffd);
        }
        else {
          FUN_0026e1c0(param_1,uVar5,param_3);
        }
      }
      else {
        FUN_0026e1c0(param_1,uVar5,param_2);
      }
      if (uVar4 == 2) {
        return;
      }
      FUN_0025aa6c(param_1,1,uVar5,0);
      uVar8 = param_3 - 1;
      FUN_0025a498(param_1,0xffffffff);
      FUN_0025aa6c(param_1,1,uVar8,0);
      FUN_0026e1c0(param_1,uVar5,uVar8);
      uVar4 = uVar8;
      uVar5 = param_2;
      while( true ) {
        while( true ) {
          uVar6 = uVar5 + 1;
          FUN_0025aa6c(param_1,1,uVar6,0);
          iVar1 = FUN_0026e7d0(param_1,0xffffffff,0xfffffffe);
          if (iVar1 == 0) break;
          if (uVar8 == uVar6) {
            FUN_0026506c(param_1,"invalid order function for sorting");
          }
          FUN_0025a3d0(param_1,0xfffffffe);
          uVar5 = uVar6;
        }
        while( true ) {
          uVar4 = uVar4 - 1;
          FUN_0025aa6c(param_1,1,uVar4,0);
          iVar1 = FUN_0026e7d0(param_1,0xfffffffd,0xffffffff);
          if (iVar1 == 0) break;
          if (uVar4 < uVar6) {
            FUN_0026506c(param_1,"invalid order function for sorting");
          }
          FUN_0025a3d0(param_1,0xfffffffe);
        }
        if (uVar4 < uVar6) break;
        FUN_0026e1c0(param_1,uVar6,uVar4);
        uVar5 = uVar6;
      }
      FUN_0025a3d0(param_1,0xfffffffe);
      uVar7 = uVar6 - param_2;
      FUN_0026e1c0(param_1,uVar8);
      if (uVar7 < param_3 - uVar6) {
        uVar8 = uVar5 + 2;
        uVar4 = param_3 - uVar8;
        FUN_0026e838(param_1,param_2,uVar5,local_30);
        param_2 = uVar8;
        uVar5 = param_3;
        if (uVar7 < uVar4 >> 7) {
LAB_0026ea46:
          cVar2 = clock();
          tVar3 = time((time_t *)0x0);
          local_30 = cVar2 + tVar3;
        }
      }
      else {
        uVar4 = uVar5 - param_2;
        FUN_0026e838(param_1,uVar5 + 2,param_3,local_30);
        if (param_3 - uVar6 < uVar4 >> 7) goto LAB_0026ea46;
      }
      param_3 = uVar5;
    } while (param_2 < uVar5);
  }
  return;
}

