
/* WARNING: Removing unreachable block (ram,0x000c10ee) */
/* WARNING: Removing unreachable block (ram,0x000c10fa) */
/* WARNING: Removing unreachable block (ram,0x000c1134) */

void FUN_000c1090(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 local_38 [4];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24 [4];
  
  puVar2 = (undefined1 *)(*(undefined1 **)(param_4 + 0xe68));
  local_24[0] = 0;
  local_24[1] = 0;
  local_24[2] = 0;
  local_38[0] = 0;
  local_34 = 0xffffffff;
  local_30 = param_1;
  local_2c = param_2;
  local_28 = param_3;
  if (puVar2 == *(undefined1 **)(param_4 + 0xe6c)) {
    FUN_000c0eb0((undefined4 *)((undefined4 *)(param_4 + 0xe64)),(undefined1 *)(local_38));
  }
  else {
    iVar3 = 0;
    if (puVar2 != (undefined1 *)0x0) {
      *puVar2 = 0;
      *(undefined4 *)(puVar2 + 0x1c) = 0;
      *(undefined4 *)(puVar2 + 0x18) = 0;
      *(undefined4 *)(puVar2 + 0x14) = 0;
      *(undefined4 *)(puVar2 + 4) = 0xffffffff;
      *(undefined4 *)(puVar2 + 8) = param_1;
      *(undefined4 *)(puVar2 + 0xc) = param_2;
      *(undefined4 *)(puVar2 + 0x10) = param_3;
      *(undefined4 *)(puVar2 + 0x14) = 0;
      *(undefined4 *)(puVar2 + 0x18) = 0;
      *(undefined4 *)(puVar2 + 0x1c) = 0;
      puVar1 = (undefined4 *)(FUN_000c0c5c((undefined4 *)((undefined4 *)0x0),(undefined4 *)((undefined4 *)0x0),(undefined4 *)((undefined4 *)0x0)));
      *(undefined4 **)(puVar2 + 0x18) = (undefined4 *)(puVar1);
      iVar3 = *(int *)(param_4 + 0xe68);
    }
    *(int *)(param_4 + 0xe68) = iVar3 + 0x20;
  }
  FUN_000b3d40((int *)(local_24));
  return;
}

