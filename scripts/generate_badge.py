import matplotlib.pyplot as plt
import os

def generate_success_badge():
    fig, ax = plt.subplots(figsize=(6, 2))
    ax.axis('off')

    # Draw success banner
    banner = plt.Rectangle((0.05, 0.1), 0.9, 0.8, fill=True, facecolor='#22c55e', edgecolor='#15803d', linewidth=2, transform=ax.transAxes, clip_on=False)
    ax.add_patch(banner)
    
    ax.text(0.5, 0.5, 'ALL TESTS PASSED', fontsize=18, fontweight='bold', color='white', ha='center', va='center', transform=ax.transAxes)

    os.makedirs('images', exist_ok=True)
    output_path = os.path.join('images', 'test_success.png')
    plt.savefig(output_path, dpi=300, bbox_inches='tight')
    print(f"Test success badge saved to {output_path}")

if __name__ == '__main__':
    generate_success_badge()
