
void FUN_001f17b8(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [8];
  
  uVar1 = FUN_001f173a((int)(param_1 + 4));
  puVar2 = (undefined4 *)((undefined4 *)FUN_001f1840((undefined4)(auStack_24),(undefined4)(uVar1)));
  uVar1 = FUN_001f176c((int)(param_1 + 4));
  puVar3 = (undefined4 *)((undefined4 *)FUN_001f185c((undefined4)(auStack_20),(undefined4)(uVar1)));
  uVar1 = FUN_001f179e((undefined4)(param_1 + 4));
  puVar4 = (undefined4 *)((undefined4 *)FUN_001f185c((undefined4)(auStack_1c),(undefined4)(uVar1)));
  FUN_001ea204((undefined4)(param_1),(undefined4 *)(puVar2),(undefined4 *)(puVar3),(undefined4 *)(puVar4));
  return;
}

