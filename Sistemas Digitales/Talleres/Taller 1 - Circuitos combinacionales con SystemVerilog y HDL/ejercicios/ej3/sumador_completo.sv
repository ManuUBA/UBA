module sumador_completo (
    input  logic a,
    input  logic b,
    input  logic cin,
    output logic sum,
    output logic cout
);
  logic d1, c1, c2;
  sumador_simple u1 (
    .a(a),
    .b(b),
    .cout(c1),
    .sum(d1)
  );

  sumador_simple u2 (
    .a(cin),
    .b(d1),
    .cout(c2),
    .sum(sum)
  );

  assign cout = c1|c2;
endmodule
