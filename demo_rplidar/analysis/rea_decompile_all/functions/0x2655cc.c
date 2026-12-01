// rea decompile_all
// name: FUN_002655cc
// address: 0x2655cc
// body: available
// range: 0x2655cc-0x265675 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002655cc(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  void *pvVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  
  uVar5 = param_1[2];
  if (param_2 <= param_1[1] - uVar5) {
    return *param_1 + uVar5;
  }
  uVar6 = param_1[1] * 2;
  iVar7 = param_1[3];
  uVar4 = uVar6 - uVar5;
  if (uVar4 < param_2) {
    bVar8 = CARRY4(uVar5,param_2);
    uVar5 = uVar5 + param_2;
    uVar6 = uVar5;
    if (!bVar8) goto LAB_002655e8;
  }
  else if (uVar5 <= uVar6) goto LAB_002655e8;
  FUN_0026506c(iVar7,"buffer too large",uVar4,uVar5,param_4);
LAB_002655e8:
  if ((int *)*param_1 == param_1 + 4) {
    puVar2 = (undefined4 *)FUN_0025b250(iVar7,8);
    *puVar2 = 0;
    puVar2[1] = 0;
    iVar3 = FUN_00265290(iVar7,"LUABOX");
    if (iVar3 != 0) {
      FUN_0025a92c(iVar7,&LAB_002651ac_1,0);
      FUN_0025acac(iVar7,0xfffffffe,&DAT_003ed0ec);
    }
    FUN_0025ae70(iVar7,0xfffffffe);
    pvVar1 = (void *)FUN_0026514c(iVar7,0xffffffff,uVar6);
    pvVar1 = memcpy(pvVar1,(void *)*param_1,param_1[2]);
  }
  else {
    pvVar1 = (void *)FUN_0026514c(iVar7,0xffffffff,uVar6);
  }
  *param_1 = (int)pvVar1;
  param_1[1] = uVar6;
  return (int)pvVar1 + param_1[2];
}

