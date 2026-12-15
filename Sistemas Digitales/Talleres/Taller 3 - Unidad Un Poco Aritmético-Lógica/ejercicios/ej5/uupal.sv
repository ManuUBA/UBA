module uupal (
    input  logic       clk,
    input  logic       rst,
    input  logic [3:0] force_in,
    input  logic       force_en,
    input  logic       we0,
    input  logic       we1,
    input  logic       we2,
    input  logic       we3,
    input  logic [1:0] src_a,
    input  logic [1:0] src_b,
    input  logic       load_op_a,
    input  logic       load_op_b,
    input  logic [1:0] op,
    output logic [3:0] r0,
    output logic [3:0] r1,
    output logic [3:0] r2,
    output logic [3:0] r3,
    output logic [3:0] operand_a,
    output logic [3:0] operand_b,
    output logic [3:0] and_value,
    output logic [3:0] or_value,
    output logic [3:0] result
);

  logic [3:0] sum;
  logic [3:0] res;
  logic [3:0] bus_A;
  logic [3:0] bus_B;

  assign bus_A =  src_a[1] ? (src_a[0] ? r3 : r2) : (src_a[0] ? r1 : r0);
  assign bus_B =  src_b[1] ? (src_b[0] ? r3 : r2) : (src_b[0] ? r1 : r0);

  registro_4b op4 (
    .clk(clk),
    .rst(rst),
    .we (load_op_a),
    .din(bus_A),
    .q  (operand_a)
  );
  registro_4b op8 (
    .clk(clk),
    .rst(rst),
    .we (load_op_b),
    .din(bus_B),
    .q  (operand_b)
  );

  compuerta_and_4b compuerta_and_4b (
    .a     (operand_a),
    .b     (operand_b),
    .result(and_value)
  );
  compuerta_or_4b compuerta_or_4b (
    .a     (operand_a),
    .b     (operand_b),
    .result(or_value)
  );
  sumador_4b sumador_4b (
    .a   (operand_a),
    .b   (operand_b),
    .cin (1'b0),
    .sum (sum),
    .cout()
  );
  restador_4b restador_4b (
    .a   (operand_a),
    .b   (operand_b),
    .bin (1'b0),
    .diff(res),
    .bout()
  );
  assign result =  op[1] ? (op[0] ? res : sum) : (op[0] ? or_value : and_value);
  logic [3:0] din;
  assign din = force_en ? force_in : result; 
  
  registro_4b registro_4b0 (
    .clk(clk),
    .rst(rst),
    .we (we0),
    .din(din),
    .q  (r0)
  );
  registro_4b registro_4b1 (
    .clk(clk),
    .rst(rst),
    .we (we1),
    .din(din),
    .q  (r1)
  );
  registro_4b registro_4b2 (
    .clk(clk),
    .rst(rst),
    .we (we2),
    .din(din),
    .q  (r2)
  );
  registro_4b registro_4b3 (
    .clk(clk),
    .rst(rst),
    .we (we3),
    .din(din),
    .q  (r3)
  );


endmodule
