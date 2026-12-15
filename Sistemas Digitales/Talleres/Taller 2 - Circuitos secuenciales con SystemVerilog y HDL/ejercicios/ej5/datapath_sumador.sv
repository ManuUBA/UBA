module datapath_sumador (
    input  logic       clk,       //control
    input  logic       rst,       //control
    input  logic [3:0] force_in,  //dato
    input  logic       we_a,      //dato
    input  logic       we_b,      //dato
    input  logic       we_s,      //dato
    output logic [3:0] r_a,       //4'b0011
    output logic [3:0] r_b,       //4'b0101
    output logic [3:0] r_s, //dato
    output logic       cout
);

  logic [3:0] suma;

  sumador_4b sumador_4b (
    .a   (r_a),
    .b   (r_b),
    .cin (1'b0),
    .sum (suma),
    .cout(cout)
  );

  registro_4b a4 (
    .clk(clk),
    .rst(rst),
    .we (we_a),
    .din(force_in),
    .q  (r_a)
  );

  registro_4b b4 (
    .clk(clk),
    .rst(rst),
    .we (we_b),
    .din(force_in),
    .q  (r_b)
  );

  registro_4b s4 (
    .clk(clk),
    .rst(rst),
    .we (we_s),
    .din(suma),
    .q  (r_s)
  );


  // tres registro_4b + sumador_4b (cin=0)
  // R_a y R_b cargan force_in; R_s carga la suma
endmodule
