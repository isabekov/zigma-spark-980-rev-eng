
void FUN_001fb138(float param_1,undefined4 param_2,short param_3)

{
  bool bVar1;
  float local_24;
  short asStack_14 [3];
  ushort local_e;
  short local_c;
  short local_a;
  
  local_e = 600;
  local_a = param_3 * (*(short *)&DAT_00470ee2);
  local_c = param_3 * DAT_00470ee0;
  bVar1 = FUN_001e2318();
  if (bVar1) {
    if (param_1 < 0.0) {
      param_1 = -param_1;
    }
    local_24 = param_1;
  }
  else {
    if (0.0 <= param_1) {
      param_1 = -param_1;
    }
    local_24 = param_1;
  }
  FUN_001fb294(local_24,0.2,(short)(local_c),(short)(local_a),(short *)(asStack_14),(ushort *)(&local_e));
  FUN_001d476c((undefined2 *)(asStack_14),(undefined2)(local_e));
  return;
}

