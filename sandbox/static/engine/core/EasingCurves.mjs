/**
 * EasingCurves.mjs
 * libPVZ2 sub_7ca638 (0x7ca638): curve id (jump table 0x1ba9458) and progress t -> eased progress.
 */
export const EASING_CURVE = Object.freeze({ LINEAR: 1, EASE_IN: 2, EASE_OUT: 3, DOUBLE_SMOOTH: 4, SMOOTH: 5, TRIANGLE: 8, HUMP: 10 });

function smoothstep(u) {
  return u * u * (3.0 - 2.0 * u);
}

export function evalEasingCurve(curve, t) {
  const u = t <= 0 ? 0 : t >= 1 ? 1 : t;
  switch (curve) {
    case EASING_CURVE.EASE_IN: return u * u;
    case EASING_CURVE.EASE_OUT: return 2.0 * u - u * u;
    case EASING_CURVE.DOUBLE_SMOOTH: return smoothstep(smoothstep(u));
    case EASING_CURVE.SMOOTH: return smoothstep(u);
    case EASING_CURVE.TRIANGLE: return 1.0 - Math.abs(1.0 - 2.0 * u);
    case EASING_CURVE.HUMP: return 1.0 - (1.0 - 2.0 * u) ** 2; // ease-out of the triangle, up and down again
    default: return u;
  }
}
