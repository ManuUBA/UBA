// Taller 0 · Ejercicio 2
module circuito_ej2 (
    input  logic a, //1
    input  logic b, //0
    input  logic c, //1
    output logic y  //0
);

  logic p, q;

  assign p = a&b;
  assign q = ~a&c;
  assign y = p|q;

endmodule
