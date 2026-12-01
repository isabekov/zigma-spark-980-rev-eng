
runtime_error * FUN_001a554c(runtime_error *param_1,uint *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 *local_38 [2];
  undefined1 auStack_30 [20];
  
  local_38[0] = (undefined1 *)(auStack_30);
  FUN_001a4494((uint *)((uint *)local_38),(undefined1 *)("OpenGM error: "),(int)(0x3e1bfa));
  puVar1 = (undefined4 *)((undefined4 *)std____cxx11__string___M_append((char *)local_38,*param_2));
  puVar2 = (undefined4 *)(puVar1 + 2);
  local_50 = (undefined4 *)((undefined4 *)*puVar1);
  if (local_50 == puVar2) {
    local_48 = *puVar2;
    uStack_44 = puVar1[3];
    uStack_40 = puVar1[4];
    uStack_3c = puVar1[5];
    local_50 = (undefined4 *)(&local_48);
  }
  else {
    local_48 = puVar1[2];
  }
  local_4c = puVar1[1];
  *(undefined1 *)(puVar1 + 2) = 0;
  *puVar1 = puVar2;
  puVar1[1] = 0;
  std__runtime_error__runtime_error(param_1,(string *)&local_50);
  if (local_50 != &local_48) {
    operator_delete(local_50);
  }
  if (local_38[0] != auStack_30) {
    operator_delete(local_38[0]);
  }
  *(undefined1 **)param_1 = (undefined1 *)(&DAT_004647c4);
  return (runtime_error *)(param_1);
}

