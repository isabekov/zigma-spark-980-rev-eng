// rea decompile_all
// name: FUN_000f3618
// address: 0xf3618
// body: available
// range: 0xf3618-0xf375b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000f3618(char *param_1,byte param_2,char *param_3,int param_4)

{
  int iVar1;
  size_t sVar2;
  uint uVar3;
  uint __n;
  int iVar4;
  byte local_39 [8];
  undefined1 local_31;
  short local_30;
  undefined4 uStack_2e;
  undefined2 uStack_2a;
  undefined4 local_28;
  undefined1 local_24;
  undefined1 local_23 [3];
  
  if (*param_1 != '\0') {
    local_39[0] = param_2;
    if (param_4 == 0) {
      iVar4 = 4;
      sVar2 = strlen(param_3);
      __n = sVar2 + 1;
    }
    else {
      iVar4 = 2;
      __n = param_4 * (uint)*(byte *)(*(int *)(param_1 + 4) + (uint)param_2 * 8 + 5);
    }
    iVar1 = FUN_000f329c();
    uVar3 = (uint)*(byte *)(*(int *)(param_1 + 8) + (uint)local_39[0]);
    if ((*(int *)(param_1 + 0xc) == 1) && ((int)(uVar3 << 0x1e) < 0)) {
      iVar4 = (**(code **)(iVar1 + 0x8020))(__n + iVar4);
      if (iVar4 != 0) {
        local_31 = 0xa5;
        (**(code **)(iVar1 + 0x8018))(local_39,1);
        (**(code **)(iVar1 + 0x8018))(&local_31,1);
        if (param_4 == 0) {
          local_30 = (short)__n + 3;
          (**(code **)(iVar1 + 0x8018))(&local_30,2);
        }
        goto LAB_000f36de;
      }
      uVar3 = (uint)*(byte *)(*(int *)(param_1 + 8) + (uint)local_39[0]);
    }
    if ((int)(uVar3 << 0x1c) < 0) {
      uVar3 = __n + 0xe;
      iVar4 = (**(code **)(iVar1 + 0x8020))(uVar3);
      if (iVar4 != 0) {
        uStack_2a = 0;
        local_28 = 0;
        uStack_2e = __n + 2;
        local_30 = 0x4d00;
        _local_24 = CONCAT31(CONCAT21(local_23._1_2_,local_39[0]),3);
        FUN_0019fc40(&local_30,param_3,__n);
        iVar4 = uStack_2e;
        if (0xa000 < uVar3) {
          puts("exceed..");
          iVar4 = uStack_2e;
        }
        uStack_2e._2_2_ = (undefined2)((uint)iVar4 >> 0x10);
        uStack_2e._0_2_ = (undefined2)iVar4;
        DAT_004a6230 = CONCAT22((undefined2)uStack_2e,local_30);
        DAT_004a6234 = CONCAT22(uStack_2a,uStack_2e._2_2_);
        DAT_004a6238 = local_28;
        DAT_004a623c = (undefined2)_local_24;
        uStack_2e = iVar4;
        memcpy(&DAT_004a623e,param_3,__n);
        param_3 = (char *)&DAT_004a6230;
        __n = uVar3;
LAB_000f36de:
        (**(code **)(iVar1 + 0x8018))(param_3,__n);
        (**(code **)(iVar1 + 0x801c))();
        return;
      }
    }
  }
  return;
}

