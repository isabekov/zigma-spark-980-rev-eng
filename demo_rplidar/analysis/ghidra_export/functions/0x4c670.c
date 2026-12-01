
string * FUN_0004c670(string *param_1,uint *param_2,undefined1 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  string *psVar3;
  undefined1 *local_48 [2];
  undefined1 auStack_40 [16];
  string *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[8] = (string)0x0;
  *(string **)param_1 = (string *)(param_1 + 8);
  FUN_0004abf0((uint *)((uint *)local_48),(undefined4)(vsnprintf),(undefined4)(0x10),(char *)("%u"),(undefined1)(param_3));
  puVar1 = (undefined4 *)((undefined4 *)std____cxx11__string___M_replace((uint)local_48,0,(char *)0x0,*param_2));
  psVar3 = (string *)((string *)(puVar1 + 2));
  local_30 = (string *)((string *)*puVar1);
  if (local_30 == psVar3) {
    uStack_24 = puVar1[3];
    uStack_20 = puVar1[4];
    uStack_1c = puVar1[5];
    local_28 = *(undefined4 *)psVar3;
    local_30 = (string *)((string *)&local_28);
  }
  else {
    local_28 = puVar1[2];
  }
  local_2c = puVar1[1];
  *(undefined1 *)(puVar1 + 2) = 0;
  *puVar1 = psVar3;
  puVar1[1] = 0;
  psVar3 = (string *)(*(string **)param_1);
  if (local_30 == (string *)&local_28) {
    std____cxx11__string___M_assign(param_1);
  }
  else {
    if (param_1 + 8 == psVar3) {
      *(string **)param_1 = (string *)(local_30);
      *(undefined4 *)(param_1 + 4) = local_2c;
      *(undefined4 *)(param_1 + 8) = local_28;
    }
    else {
      *(string **)param_1 = (string *)(local_30);
      *(undefined4 *)(param_1 + 4) = local_2c;
      uVar2 = *(undefined4 *)(param_1 + 8);
      *(undefined4 *)(param_1 + 8) = local_28;
      if (psVar3 != (string *)0x0) {
        local_30 = (string *)(psVar3);
        local_28 = uVar2;
        goto LAB_0004c706;
      }
    }
    local_30 = (string *)((string *)&local_28);
  }
LAB_0004c706:
  local_2c = 0;
  *local_30 = (string)0x0;
  if (local_30 != (string *)&local_28) {
    operator_delete(local_30);
  }
  if (local_48[0] != auStack_40) {
    operator_delete(local_48[0]);
  }
  return (string *)(param_1);
}

