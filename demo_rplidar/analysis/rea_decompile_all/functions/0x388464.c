// rea decompile_all
// name: FUN_00388464
// address: 0x388464
// body: available
// range: 0x388464-0x38896f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00388464(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int *local_58;
  int *local_54;
  int *local_50;
  int *local_4c;
  int *local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  int *local_14;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  piVar2 = operator_new(0x4b0);
  FUN_0038d12c();
  local_58 = piVar2;
  local_54 = (int *)FUN_0027f95c(4);
  puVar4 = (undefined4 *)param_1[1];
  puVar3 = (undefined4 *)param_1[2];
  puVar6 = param_1 + 3;
  *local_54 = 1;
  if (puVar4 == puVar3) {
    FUN_00388244(param_1,&local_58);
  }
  else {
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = local_58;
      puVar4[1] = local_54;
      if (local_54 != (int *)0x0) {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(local_54);
          bVar1 = (bool)hasExclusiveAccess(local_54);
        } while (!bVar1);
        *local_54 = *local_54 + 1;
        DataMemoryBarrier(0x1b);
        puVar4 = (undefined4 *)param_1[1];
      }
    }
    param_1[1] = puVar4 + 2;
  }
  if (local_54 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_54);
      iVar5 = *local_54;
      bVar1 = (bool)hasExclusiveAccess(local_54);
    } while (!bVar1);
    *local_54 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 1) {
      if (local_58 != (int *)0x0) {
        (**(code **)(*local_58 + 4))();
      }
      FUN_0027f94c(local_54);
    }
  }
  piVar2 = operator_new(0x54);
  FUN_0038d1d4();
  local_50 = piVar2;
  local_4c = (int *)FUN_0027f95c(4);
  puVar4 = (undefined4 *)param_1[4];
  puVar3 = (undefined4 *)param_1[5];
  *local_4c = 1;
  if (puVar4 == puVar3) {
    FUN_00388354(puVar6,&local_50);
  }
  else {
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = local_50;
      puVar4[1] = local_4c;
      if (local_4c != (int *)0x0) {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(local_4c);
          bVar1 = (bool)hasExclusiveAccess(local_4c);
        } while (!bVar1);
        *local_4c = *local_4c + 1;
        DataMemoryBarrier(0x1b);
        puVar4 = (undefined4 *)param_1[4];
      }
    }
    param_1[4] = puVar4 + 2;
  }
  if (local_4c != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_4c);
      iVar5 = *local_4c;
      bVar1 = (bool)hasExclusiveAccess(local_4c);
    } while (!bVar1);
    *local_4c = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 1) {
      if (local_50 != (int *)0x0) {
        (**(code **)(*local_50 + 4))();
      }
      FUN_0027f94c(local_4c);
    }
  }
  piVar2 = operator_new(0x4b4);
  FUN_0038b140();
  local_48 = piVar2;
  local_44 = (int *)FUN_0027f95c(4);
  puVar4 = (undefined4 *)param_1[1];
  puVar3 = (undefined4 *)param_1[2];
  *local_44 = 1;
  if (puVar4 == puVar3) {
    FUN_00388244(param_1,&local_48);
  }
  else {
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = local_48;
      puVar4[1] = local_44;
      if (local_44 != (int *)0x0) {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(local_44);
          bVar1 = (bool)hasExclusiveAccess(local_44);
        } while (!bVar1);
        *local_44 = *local_44 + 1;
        DataMemoryBarrier(0x1b);
        puVar4 = (undefined4 *)param_1[1];
      }
    }
    param_1[1] = puVar4 + 2;
  }
  if (local_44 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_44);
      iVar5 = *local_44;
      bVar1 = (bool)hasExclusiveAccess(local_44);
    } while (!bVar1);
    *local_44 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 1) {
      if (local_48 != (int *)0x0) {
        (**(code **)(*local_48 + 4))();
      }
      FUN_0027f94c(local_44);
    }
  }
  piVar2 = operator_new(0x54);
  FUN_0038b1e0();
  local_40 = piVar2;
  local_3c = (int *)FUN_0027f95c(4);
  puVar4 = (undefined4 *)param_1[4];
  puVar3 = (undefined4 *)param_1[5];
  *local_3c = 1;
  if (puVar4 == puVar3) {
    FUN_00388354(puVar6,&local_40);
  }
  else {
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = local_40;
      puVar4[1] = local_3c;
      if (local_3c != (int *)0x0) {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(local_3c);
          bVar1 = (bool)hasExclusiveAccess(local_3c);
        } while (!bVar1);
        *local_3c = *local_3c + 1;
        DataMemoryBarrier(0x1b);
        puVar4 = (undefined4 *)param_1[4];
      }
    }
    param_1[4] = puVar4 + 2;
  }
  if (local_3c != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_3c);
      iVar5 = *local_3c;
      bVar1 = (bool)hasExclusiveAccess(local_3c);
    } while (!bVar1);
    *local_3c = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 1) {
      if (local_40 != (int *)0x0) {
        (**(code **)(*local_40 + 4))();
      }
      FUN_0027f94c(local_3c);
    }
  }
  piVar2 = operator_new(0x4b0);
  FUN_0038a500();
  local_38 = piVar2;
  local_34 = (int *)FUN_0027f95c(4);
  puVar4 = (undefined4 *)param_1[1];
  puVar3 = (undefined4 *)param_1[2];
  *local_34 = 1;
  if (puVar4 == puVar3) {
    FUN_00388244(param_1,&local_38);
  }
  else {
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = local_38;
      puVar4[1] = local_34;
      if (local_34 != (int *)0x0) {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(local_34);
          bVar1 = (bool)hasExclusiveAccess(local_34);
        } while (!bVar1);
        *local_34 = *local_34 + 1;
        DataMemoryBarrier(0x1b);
        puVar4 = (undefined4 *)param_1[1];
      }
    }
    param_1[1] = puVar4 + 2;
  }
  if (local_34 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_34);
      iVar5 = *local_34;
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 1) {
      if (local_38 != (int *)0x0) {
        (**(code **)(*local_38 + 4))();
      }
      FUN_0027f94c(local_34);
    }
  }
  piVar2 = operator_new(0x54);
  FUN_0038a650();
  local_30 = piVar2;
  local_2c = (int *)FUN_0027f95c(4);
  puVar4 = (undefined4 *)param_1[4];
  puVar3 = (undefined4 *)param_1[5];
  *local_2c = 1;
  if (puVar4 == puVar3) {
    FUN_00388354(puVar6,&local_30);
  }
  else {
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = local_30;
      puVar4[1] = local_2c;
      if (local_2c != (int *)0x0) {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(local_2c);
          bVar1 = (bool)hasExclusiveAccess(local_2c);
        } while (!bVar1);
        *local_2c = *local_2c + 1;
        DataMemoryBarrier(0x1b);
        puVar4 = (undefined4 *)param_1[4];
      }
    }
    param_1[4] = puVar4 + 2;
  }
  if (local_2c != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_2c);
      iVar5 = *local_2c;
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 1) {
      if (local_30 != (int *)0x0) {
        (**(code **)(*local_30 + 4))();
      }
      FUN_0027f94c(local_2c);
    }
  }
  piVar2 = operator_new(0x54);
  FUN_00388d5c();
  local_28 = piVar2;
  local_24 = (int *)FUN_0027f95c(4);
  puVar4 = (undefined4 *)param_1[4];
  puVar3 = (undefined4 *)param_1[5];
  *local_24 = 1;
  if (puVar4 == puVar3) {
    FUN_00388354(puVar6,&local_28);
  }
  else {
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = local_28;
      puVar4[1] = local_24;
      if (local_24 != (int *)0x0) {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(local_24);
          bVar1 = (bool)hasExclusiveAccess(local_24);
        } while (!bVar1);
        *local_24 = *local_24 + 1;
        DataMemoryBarrier(0x1b);
        puVar4 = (undefined4 *)param_1[4];
      }
    }
    param_1[4] = puVar4 + 2;
  }
  if (local_24 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_24);
      iVar5 = *local_24;
      bVar1 = (bool)hasExclusiveAccess(local_24);
    } while (!bVar1);
    *local_24 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 1) {
      if (local_28 != (int *)0x0) {
        (**(code **)(*local_28 + 4))();
      }
      FUN_0027f94c(local_24);
    }
  }
  piVar2 = operator_new(0x98);
  FUN_0038b5cc();
  local_20 = piVar2;
  local_1c = (int *)FUN_0027f95c(4);
  puVar4 = (undefined4 *)param_1[1];
  puVar3 = (undefined4 *)param_1[2];
  *local_1c = 1;
  if (puVar4 == puVar3) {
    FUN_00388244(param_1,&local_20);
  }
  else {
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = local_20;
      puVar4[1] = local_1c;
      if (local_1c != (int *)0x0) {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(local_1c);
          bVar1 = (bool)hasExclusiveAccess(local_1c);
        } while (!bVar1);
        *local_1c = *local_1c + 1;
        DataMemoryBarrier(0x1b);
        puVar4 = (undefined4 *)param_1[1];
      }
    }
    param_1[1] = puVar4 + 2;
  }
  if (local_1c != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_1c);
      iVar5 = *local_1c;
      bVar1 = (bool)hasExclusiveAccess(local_1c);
    } while (!bVar1);
    *local_1c = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 1) {
      if (local_20 != (int *)0x0) {
        (**(code **)(*local_20 + 4))();
      }
      FUN_0027f94c(local_1c);
    }
  }
  piVar2 = operator_new(0x54);
  FUN_0038bcd8();
  local_18 = piVar2;
  local_14 = (int *)FUN_0027f95c(4);
  puVar4 = (undefined4 *)param_1[4];
  puVar3 = (undefined4 *)param_1[5];
  *local_14 = 1;
  if (puVar4 == puVar3) {
    FUN_00388354(puVar6,&local_18);
  }
  else {
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = local_18;
      puVar4[1] = local_14;
      if (local_14 != (int *)0x0) {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(local_14);
          bVar1 = (bool)hasExclusiveAccess(local_14);
        } while (!bVar1);
        *local_14 = *local_14 + 1;
        DataMemoryBarrier(0x1b);
        puVar4 = (undefined4 *)param_1[4];
      }
    }
    param_1[4] = puVar4 + 2;
  }
  if (local_14 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_14);
      iVar5 = *local_14;
      bVar1 = (bool)hasExclusiveAccess(local_14);
    } while (!bVar1);
    *local_14 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 1) {
      if (local_18 != (int *)0x0) {
        (**(code **)(*local_18 + 4))();
      }
      FUN_0027f94c(local_14);
      return param_1;
    }
  }
  return param_1;
}

