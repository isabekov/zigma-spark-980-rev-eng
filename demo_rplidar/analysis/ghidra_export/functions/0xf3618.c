
void FUN_000f3618(char *param_1,byte param_2,char *param_3,int param_4)

{
  undefined1 *puVar1;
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
    puVar1 = (undefined1 *)(FUN_000f329c());
    uVar3 = (uint)*(byte *)(*(int *)(param_1 + 8) + (uint)local_39[0]);
    if ((*(int *)(param_1 + 0xc) == 1) && ((int)(uVar3 << 0x1e) < 0)) {
      iVar4 = (**(code **)(puVar1 + 0x8020))(__n + iVar4);
      if (iVar4 != 0) {
        local_31 = 0xa5;
        (**(code **)(puVar1 + 0x8018))(local_39,1);
        (**(code **)(puVar1 + 0x8018))(&local_31,1);
        if (param_4 == 0) {
          local_30 = (short)__n + 3;
          (**(code **)(puVar1 + 0x8018))(&local_30,2);
        }
        goto LAB_000f36de;
      }
      uVar3 = (uint)*(byte *)(*(int *)(param_1 + 8) + (uint)local_39[0]);
    }
    if ((int)(uVar3 << 0x1c) < 0) {
      uVar3 = __n + 0xe;
      iVar4 = (**(code **)(puVar1 + 0x8020))(uVar3);
      if (iVar4 != 0) {
        uStack_2a = 0;
        local_28 = 0;
        uStack_2e = __n + 2;
        local_30 = 0x4d00;
        _local_24 = CONCAT31(CONCAT21(local_23._1_2_,local_39[0]),3);
        FUN_0019fc40((byte *)((byte *)&local_30),(byte *)((byte *)param_3),(int)(__n));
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
        param_3 = (char *)((char *)&DAT_004a6230);
        __n = uVar3;
LAB_000f36de:
        (**(code **)(puVar1 + 0x8018))(param_3,__n);
        (**(code **)(puVar1 + 0x801c))();
        return;
      }
    }
  }
  return;
}

