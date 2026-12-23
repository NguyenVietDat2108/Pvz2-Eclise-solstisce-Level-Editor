/**
 * ChallengeUI.mjs
 * The end-level reward showcase. The in-game challenge counters are the HUD's own (BoardHud, UI_LAYOUT UIChallenge*Counter).
 */

function clampVal(v, lo, hi) {
  return v < lo ? lo : (v > hi ? hi : v);
}

export function installChallengeUI() {
  const g = typeof window !== "undefined" ? window : globalThis;
  const Board = g.PvZ2Apk && g.PvZ2Apk.Board;
  if (!Board) return;

  Object.assign(Board.prototype, {
    _renderFancyRewardShowcase(ctx, W, H, bag) {
      if (!bag || !bag.collected || !bag.fancyCollect) return;
      const t = Number(bag.collectElapsed || 0);
      const u = clampVal(t / 0.85, 0, 1);
      const ease = 1 - Math.pow(1 - u, 3);
      const cx = bag.x + (W * 0.5 - bag.x) * ease;
      const cy = bag.y + (330 - bag.y) * ease;
      const sc = 1.0 + 0.45 * ease;

      ctx.save();
      // Rotating sun rays behind trophy / worldkey / note / seed_packet / sprout
      ctx.translate(cx, cy);
      ctx.save();
      ctx.rotate(t * 0.85);
      const rayCount = 12;
      for (let r = 0; r < rayCount; r++) {
        ctx.rotate((Math.PI * 2) / rayCount);
        const grad = ctx.createLinearGradient(0, 0, 0, -175 * ease);
        grad.addColorStop(0, "rgba(253, 224, 71, 0.52)");
        grad.addColorStop(1, "rgba(253, 224, 71, 0)");
        ctx.fillStyle = grad;
        ctx.beginPath();
        ctx.moveTo(0, 0);
        ctx.lineTo(-20 * ease, -175 * ease);
        ctx.lineTo(20 * ease, -175 * ease);
        ctx.closePath();
        ctx.fill();
      }
      ctx.restore();

      const img = bag.standaloneImage
        ? this._getImg(`/api/asset/ui/${bag.standaloneImage}.png`)
        : this._getImg("/api/asset/ui/IMAGE_ENDLEVEL_MONEYBAG.png");
      if (img && img.width > 1) {
        const dw = Math.round(img.width * sc);
        const dh = Math.round(img.height * sc);
        ctx.drawImage(img, -dw * 0.5, -dh * 0.5, dw, dh);
      }
      ctx.restore();
    },

  });
}

export default installChallengeUI;
