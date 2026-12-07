module restador_completo (
    input  logic a,
    input  logic b,
    input  logic bin,
    output logic diff,
    output logic bout
);
  logic d1, b1, b2;

  restador_simple u1 (
    .a(a),
    .b(b),
    .bout(b1),
    .diff(d1)
  );

  restador_simple u2 (
    .a(d1),
    .b(bin),
    .bout(b2),
    .diff(diff)
  );

  assign bout = b1|b2;
endmodule
