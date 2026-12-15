module ff_d (
    input  logic clk, //entrada de control
    input  logic rst, //entrada de control 1 0 0 0
    input  logic d, //entrada dato 1 1 0 1
    output logic q //0 1 0 1
);
  always_ff @(posedge clk) begin
    if (rst)
      q <= 1'b0;
    else
      q <= d;
  end
endmodule
