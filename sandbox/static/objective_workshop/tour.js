/* Objective workshop: a one-minute walk through the real window.  Each stop points at a real control; the user presses
 * that control (or "Next") and the tour goes on. */
export function startTour({ root, ui, L, render, setTab, reset }) {
  document.querySelectorAll(".obw-tour").forEach((n) => n.remove());
  const stops = [
    { go: () => { reset(); setTab("recipes"); }, at: '[data-rec="graves"]', click: true, text: L("Đây là các mẫu làm sẵn. Bấm vào \"Dọn sạch nghĩa địa\" thử nhé, chưa có gì thay đổi đâu.", "These are the ready-made ones. Press \"Clear the graveyard\", nothing changes yet.") },
    { at: ".obw-param .obw-num", text: L("Mỗi mẫu chỉ có vài con số. Bấm + hay − để chỉnh, để nguyên cũng được.", "Each recipe has a few numbers. Use + and −, or leave them.") },
    { at: ".obw-card", text: L("Bên này là thẻ mục tiêu người chơi sẽ thấy, đổi theo từng thứ bạn chỉnh.", "This is the card the player sees. It follows every change you make.") },
    { at: ".obw-adds", text: L("Trước khi bấm, xưởng nói rõ nó sẽ thêm những gì vào màn.", "Before you press, the workshop says exactly what it will add.") },
    { at: '[data-id="apply"]', click: true, text: L("Bấm nút xanh. Đừng ngại, lát nữa một nút là quay lại như cũ.", "Press the green button. One press takes it all back later.") },
    { at: ".obw-row", text: L("Xong! Mục tiêu đã nằm trong màn. Từ đây sửa, nhân đôi, cất vào kho hay xoá đều được.", "Done! The objective is in the level. Edit, duplicate, keep or delete it here.") },
    { at: '[data-tab="check"]', click: true, text: L("Tab này soi xem mục tiêu có làm được không. Có số đỏ thì bấm vào xem.", "This tab checks whether the goals can be reached. A red number means: look here.") },
    { at: '[data-tab="new"]', click: true, text: L("Muốn tự chế từ đầu thì vào \"Tạo mới\".", "To make your own from scratch, open \"Create\".") },
    { at: '[data-kind="defeat"]', text: L("Bước 1 chọn việc phải làm, rồi chọn con bằng hình, đặt số, viết lời. Chỉ 4 bước.", "Step 1 is what to do, then the zombie by picture, the number and the text. Four steps.") },
    { at: ".obw-headr .obw-btn", text: L("Nút ↶ này trả màn về như trước khi đi một vòng. Bấm nó nếu không muốn giữ mẫu vừa thử. Hết rồi, chúc bạn làm màn vui!", "This ↶ puts the level back as it was before the tour. Press it if you don't want to keep the recipe. That's it, have fun!") },
  ];
  let i = 0;
  let hot = null;
  const tip = document.createElement("div");
  tip.className = "obw-tour";
  document.body.append(tip);
  const end = () => {
    if (hot) hot.classList.remove("obw-hot");
    tip.remove();
    window.removeEventListener("resize", place);
  };
  const find = () => root.querySelector(stops[i].at);
  const place = () => {
    const n = find();
    if (!n) return;
    const r = n.getBoundingClientRect(), t = tip.getBoundingClientRect();
    const below = r.bottom + 12 + t.height < window.innerHeight;
    tip.style.top = `${Math.max(8, below ? r.bottom + 12 : r.top - t.height - 12)}px`;
    tip.style.left = `${Math.max(8, Math.min(window.innerWidth - t.width - 8, r.left + r.width / 2 - t.width / 2))}px`;
  };
  const next = () => {
    i++;
    if (i >= stops.length || !ui.open) end();
    else show();
  };
  const show = () => {
    if (hot) hot.classList.remove("obw-hot");
    const s = stops[i];
    if (s.go) s.go();
    const n = find();
    if (!n) return next();
    hot = n;
    n.classList.add("obw-hot");
    if (n.scrollIntoView) n.scrollIntoView({ block: "center" });
    const b = (t, fn, c) => {
      const x = document.createElement("button");
      x.type = "button";
      x.className = `obw-btn sm ${c || ""}`;
      x.textContent = t;
      x.onclick = fn;
      return x;
    };
    const p = document.createElement("p");
    p.textContent = s.text;
    const foot = document.createElement("div");
    const last = i === stops.length - 1;
    foot.append(`${i + 1}/${stops.length} `, b(L("Thôi", "Stop"), end), b(last ? L("Xong", "Finish") : s.click ? L("Bấm giúp tôi", "Press it for me") : L("Tiếp", "Next"), () => {
      if (s.click) n.click();
      else next();
    }, "go"));
    tip.replaceChildren(p, foot);
    if (s.click) n.addEventListener("click", () => setTimeout(next, 0), { once: true });
    place();
  };
  window.addEventListener("resize", place);
  show();
  void render;
}
