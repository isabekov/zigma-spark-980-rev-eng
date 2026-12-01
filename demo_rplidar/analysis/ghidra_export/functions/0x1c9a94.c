
undefined4
FUN_001c9a94(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined2 param_5,short param_6)

{
  undefined4 uVar1;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined2 local_1c;
  short local_1a;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_18 = param_1;
  local_14 = param_2;
  local_10 = param_3;
  local_c = param_4;
  FUN_001cee7c((void *)(&local_18),(undefined2)(param_5),(short)(param_6));
  if ((*(undefined1 **)&DAT_004d1654) == (code *)0x0) {
    uVar1 = 0;
  }
  else {
    local_2c = param_1;
    local_28 = param_2;
    local_24 = param_3;
    local_20 = param_4;
    local_1c = param_5;
    local_1a = param_6;
    uVar1 = (*(*(undefined1 **)&DAT_004d1654))(&local_2c);
  }
  return uVar1;
}

