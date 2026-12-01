// rea decompile_all
// name: FUN_0011f684
// address: 0x11f684
// body: available
// range: 0x11f684-0x11f8ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0011f684(int param_1,int *param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  code **ppcVar5;
  code **ppcVar6;
  code **ppcVar7;
  code **ppcVar8;
  code **ppcVar9;
  undefined8 uVar10;
  undefined1 local_361;
  undefined4 local_360;
  undefined4 local_35c;
  code *local_358;
  undefined4 local_354;
  undefined4 *local_350;
  undefined4 local_34c;
  undefined4 local_348;
  undefined1 *local_344 [2];
  undefined1 auStack_33c [16];
  undefined1 *local_32c [2];
  undefined1 auStack_324 [16];
  code **local_314;
  code **local_310;
  code *local_30c;
  undefined1 *local_308;
  undefined4 local_2fc;
  undefined4 local_2f8;
  undefined4 local_2f4;
  undefined4 local_2f0;
  undefined4 local_2ec;
  undefined4 local_2e8;
  undefined4 local_2e4;
  undefined4 local_2e0;
  undefined4 local_2dc;
  int aiStack_2b8 [163];
  
  uVar1 = std::__cxx11::string::rfind((char)param_2,0x2e);
  if ((uint)param_2[1] < uVar1) {
    uVar1 = param_2[1];
  }
  local_344[0] = auStack_33c;
  FUN_00101944(local_344,*param_2,*param_2 + uVar1);
  FUN_00069ad0(local_32c,local_344,&DAT_003daabc);
  FUN_0011234c(param_1,local_32c);
  if (local_32c[0] != auStack_324) {
    operator_delete(local_32c[0]);
  }
  local_350 = (undefined4 *)0x0;
  local_34c = 0;
  local_348 = 0;
  local_2fc = 0;
  local_2f8 = 0;
  local_2f4 = 0;
  local_2f0 = 0;
  local_2ec = 0;
  local_2e8 = 0;
  local_2e4 = 0;
  local_2e0 = 0;
  local_2dc = 0;
  FUN_00069ad0(&local_314,local_344,".dseg");
  FUN_0014fc18(&local_314,&local_2fc,&local_350);
  if (local_314 != &local_30c) {
    operator_delete(local_314);
  }
  local_360 = *local_350;
  local_35c = local_350[1];
  local_361 = 0.0 < (float)local_350[2];
  local_358 = (code *)local_350[3];
  local_354 = local_350[4];
  *(undefined1 *)(param_1 + 0x14) = 1;
  DAT_004c0bcd = 0;
  uVar10 = FUN_0004be44();
  *(undefined8 *)(param_1 + 0x18) = uVar10;
  local_308 = &LAB_001010dc_1;
  local_30c = FUN_00101304 + 1;
  local_314 = (code **)&local_361;
  local_310 = &local_358;
  iVar2 = FUN_0011dcd0(param_1,&local_2fc,&local_360,aiStack_2b8,&local_314,0);
  if (local_30c != (code *)0x0) {
    (*local_30c)(&local_314,&local_314,3);
  }
  if (iVar2 != 0) {
    local_310 = (code **)0xff7fffff;
    ppcVar8 = local_310;
    if (aiStack_2b8[1] < 1) {
      local_314 = (code **)0x7f7fffff;
      ppcVar9 = local_314;
    }
    else {
      local_314 = (code **)0x7f7fffff;
      piVar3 = aiStack_2b8;
      ppcVar9 = local_314;
      do {
        ppcVar6 = (code **)piVar3[2];
        piVar4 = piVar3 + 5;
        ppcVar5 = (code **)piVar3[4];
        ppcVar7 = (code **)piVar3[3];
        if ((float)ppcVar6 < (float)local_314) {
          local_314 = ppcVar6;
        }
        if ((float)ppcVar5 < (float)local_314) {
          local_314 = ppcVar5;
        }
        if ((float)ppcVar8 < (float)ppcVar6) {
          ppcVar8 = ppcVar6;
        }
        ppcVar6 = (code **)*piVar4;
        if ((float)ppcVar8 < (float)ppcVar5) {
          ppcVar8 = ppcVar5;
        }
        if ((float)ppcVar7 < (float)ppcVar9) {
          ppcVar9 = ppcVar7;
        }
        if ((float)ppcVar6 < (float)ppcVar9) {
          ppcVar9 = ppcVar6;
        }
        if ((float)local_310 < (float)ppcVar7) {
          local_310 = ppcVar7;
        }
        if ((float)local_310 < (float)ppcVar6) {
          local_310 = ppcVar6;
        }
        piVar3 = piVar4;
      } while (piVar4 != aiStack_2b8 + aiStack_2b8[1] * 5);
    }
    piVar4 = (int *)*param_3;
    piVar3 = (int *)param_3[2];
    param_3[1] = piVar4;
    if (piVar4 == piVar3) {
      FUN_000ca500(param_3,&local_314);
      piVar4 = (int *)param_3[1];
      piVar3 = (int *)param_3[2];
    }
    else {
      if (piVar4 != (int *)0x0) {
        *piVar4 = (int)local_314;
        piVar4[1] = (int)local_310;
      }
      piVar4 = piVar4 + 2;
      param_3[1] = piVar4;
    }
    local_314 = ppcVar8;
    local_310 = ppcVar9;
    if (piVar4 == piVar3) {
      FUN_000ca500(param_3,&local_314);
    }
    else {
      if (piVar4 != (int *)0x0) {
        *piVar4 = (int)ppcVar8;
        piVar4[1] = (int)ppcVar9;
      }
      param_3[1] = piVar4 + 2;
    }
  }
  if (local_350 != (undefined4 *)0x0) {
    operator_delete(local_350);
  }
  FUN_0002aa44(&local_2fc);
  if (local_344[0] != auStack_33c) {
    operator_delete(local_344[0]);
  }
  return iVar2;
}

