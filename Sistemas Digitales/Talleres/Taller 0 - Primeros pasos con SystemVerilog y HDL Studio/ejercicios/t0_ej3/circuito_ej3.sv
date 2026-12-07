// Taller 0 · Ejercicio 3
// Interpretar el circuito del enunciado e implementarlo. (not(A)&B)|(A&not(B)) = A^B

module circuito_ej3 (
    input  logic a,
    input  logic b,
    output logic y
);

  assign y = a^b;

endmodule
