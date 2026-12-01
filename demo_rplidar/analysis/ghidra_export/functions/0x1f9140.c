
void FUN_001f9140(undefined1 *param_1)

{
  DAT_004d621c = *param_1;
  (*(bool *)&DAT_004d621d) = (param_1[1] & 1) != 0;
  (*(bool *)&DAT_004d621e) = ((byte)param_1[1] & 3) >> 1 != 0;
  (*(bool *)&DAT_004d621f) = ((byte)param_1[1] & 7) >> 2 != 0;
  DAT_004d6220 = *(undefined4 *)(param_1 + 4);
  DAT_004d6224 = *(undefined2 *)(param_1 + 8);
  DAT_004d6226 = *(undefined2 *)(param_1 + 10);
  return;
}

