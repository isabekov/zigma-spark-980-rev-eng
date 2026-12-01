
undefined4 round_float_to_int(float param_1)

{
  if (param_1 < 0.0) {
    param_1 = param_1 - 0.5;
  }
  else {
    param_1 = param_1 + 0.5;
  }
  return (int)(longlong)param_1;
}

