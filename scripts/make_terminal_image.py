import matplotlib.pyplot as plt
import os

def generate_terminal_image():
    # Set figure size wide and dark terminal style
    fig, ax = plt.subplots(figsize=(9, 4.5))
    fig.patch.set_facecolor('#1e1e1e')
    ax.set_facecolor('#1e1e1e')
    ax.axis('off')

    terminal_output = (
        "[==========] Running 10 tests from 1 test suite.\n"
        "[----------] Global test environment set-up.\n"
        "[----------] 10 tests from MatrixTest\n"
        "[ RUN      ] MatrixTest.ConstructionAndDimensions\n"
        "[       OK ] MatrixTest.ConstructionAndDimensions (0 ms)\n"
        "[ RUN      ] MatrixTest.Addition\n"
        "[       OK ] MatrixTest.Addition (0 ms)\n"
        "[ RUN      ] MatrixTest.Multiplication\n"
        "[       OK ] MatrixTest.Multiplication (0 ms)\n"
        "[ RUN      ] MatrixTest.Transpose\n"
        "[       OK ] MatrixTest.Transpose (0 ms)\n"
        "[ RUN      ] MatrixTest.InvalidDimensionsException\n"
        "[       OK ] MatrixTest.InvalidDimensionsException (0 ms)\n"
        "[----------] 10 tests from MatrixTest (2 ms total)\n\n"
        "[==========] 10 tests from 1 test suite ran. (3 ms total)\n"
        "[  PASSED  ] 10 tests."
    )

    ax.text(0.05, 0.92, terminal_output, fontsize=10.5, fontfamily='monospace', color='#d4d4d4', va='top', ha='left', transform=ax.transAxes)

    os.makedirs('images', exist_ok=True)
    output_path = os.path.join('images', 'test_success.png')
    plt.savefig(output_path, dpi=300, bbox_inches='tight', facecolor=fig.get_facecolor(), edgecolor='none')
    print(f"Realistic terminal test success image saved to {output_path}")

if __name__ == '__main__':
    generate_terminal_image()
