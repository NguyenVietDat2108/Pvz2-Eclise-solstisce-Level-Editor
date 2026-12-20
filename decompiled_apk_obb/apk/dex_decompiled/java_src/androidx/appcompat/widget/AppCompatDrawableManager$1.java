package androidx.appcompat.widget;
// SourceFile: AppCompatDrawableManager.java from classes.dex
class AppCompatDrawableManager$1 implements androidx.appcompat.widget.ResourceManagerInternal$ResourceManagerHooks {
    private final int[] COLORFILTER_COLOR_BACKGROUND_MULTIPLY;
    private final int[] COLORFILTER_COLOR_CONTROL_ACTIVATED;
    private final int[] COLORFILTER_TINT_COLOR_CONTROL_NORMAL;
    private final int[] TINT_CHECKABLE_BUTTON_LIST;
    private final int[] TINT_COLOR_CONTROL_NORMAL;
    private final int[] TINT_COLOR_CONTROL_STATE_LIST;

    <init>():void {
        // registers=11, insnsUnits=158, instructions=83, tries=0
        // type-ref: int[]
        // type-ref: int[]
        // type-ref: int[]
        // type-ref: int[]
        // type-ref: int[]
        // type-ref: int[]
        // field-ref: androidx.appcompat.R$drawable->abc_textfield_search_default_mtrl_alpha:int
        // field-ref: androidx.appcompat.R$drawable->abc_textfield_default_mtrl_alpha:int
        // field-ref: androidx.appcompat.R$drawable->abc_ab_share_pack_mtrl_alpha:int
        // field-ref: androidx.appcompat.widget.AppCompatDrawableManager$1->COLORFILTER_TINT_COLOR_CONTROL_NORMAL:int[]
        // field-ref: androidx.appcompat.R$drawable->abc_ic_commit_search_api_mtrl_alpha:int
        // field-ref: androidx.appcompat.R$drawable->abc_seekbar_tick_mark_material:int
        // field-ref: androidx.appcompat.R$drawable->abc_ic_menu_share_mtrl_alpha:int
        // field-ref: androidx.appcompat.R$drawable->abc_ic_menu_copy_mtrl_am_alpha:int
        // field-ref: androidx.appcompat.R$drawable->abc_ic_menu_cut_mtrl_alpha:int
        // field-ref: androidx.appcompat.R$drawable->abc_ic_menu_selectall_mtrl_alpha:int
        // field-ref: androidx.appcompat.R$drawable->abc_ic_menu_paste_mtrl_am_alpha:int
        // field-ref: androidx.appcompat.widget.AppCompatDrawableManager$1->TINT_COLOR_CONTROL_NORMAL:int[]
        // field-ref: androidx.appcompat.R$drawable->abc_textfield_activated_mtrl_alpha:int
        // field-ref: androidx.appcompat.R$drawable->abc_textfield_search_activated_mtrl_alpha:int
        // field-ref: androidx.appcompat.R$drawable->abc_cab_background_top_mtrl_alpha:int
        // field-ref: androidx.appcompat.R$drawable->abc_text_cursor_material:int
        // field-ref: androidx.appcompat.R$drawable->abc_text_select_handle_left_mtrl_dark:int
        // field-ref: androidx.appcompat.R$drawable->abc_text_select_handle_middle_mtrl_dark:int
        // field-ref: androidx.appcompat.R$drawable->abc_text_select_handle_right_mtrl_dark:int
        // field-ref: androidx.appcompat.R$drawable->abc_text_select_handle_left_mtrl_light:int
        // field-ref: androidx.appcompat.R$drawable->abc_text_select_handle_middle_mtrl_light:int
        // field-ref: androidx.appcompat.R$drawable->abc_text_select_handle_right_mtrl_light:int
        // field-ref: androidx.appcompat.widget.AppCompatDrawableManager$1->COLORFILTER_COLOR_CONTROL_ACTIVATED:int[]
        // field-ref: androidx.appcompat.R$drawable->abc_popup_background_mtrl_mult:int
        // field-ref: androidx.appcompat.R$drawable->abc_cab_background_internal_bg:int
        // field-ref: androidx.appcompat.R$drawable->abc_menu_hardkey_panel_mtrl_mult:int
        // field-ref: androidx.appcompat.widget.AppCompatDrawableManager$1->COLORFILTER_COLOR_BACKGROUND_MULTIPLY:int[]
        // field-ref: androidx.appcompat.R$drawable->abc_tab_indicator_material:int
        // field-ref: androidx.appcompat.R$drawable->abc_textfield_search_material:int
        // field-ref: androidx.appcompat.widget.AppCompatDrawableManager$1->TINT_COLOR_CONTROL_STATE_LIST:int[]
        // field-ref: androidx.appcompat.R$drawable->abc_btn_check_material:int
        // field-ref: androidx.appcompat.R$drawable->abc_btn_radio_material:int
        // field-ref: androidx.appcompat.R$drawable->abc_btn_check_material_anim:int
        // field-ref: androidx.appcompat.R$drawable->abc_btn_radio_material_anim:int
        // field-ref: androidx.appcompat.widget.AppCompatDrawableManager$1->TINT_CHECKABLE_BUTTON_LIST:int[]
        // invoke: java.lang.Object.<init>():void
    }
    private arrayContains(int[], int):boolean {
        // registers=7, insnsUnits=15, instructions=11, tries=0
    }
    private createBorderlessButtonColorStateList(android.content.Context):android.content.res.ColorStateList {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // invoke: androidx.appcompat.widget.AppCompatDrawableManager$1.createButtonColorStateList(android.content.Context, int):android.content.res.ColorStateList
    }
    private createButtonColorStateList(android.content.Context, int):android.content.res.ColorStateList {
        // registers=8, insnsUnits=59, instructions=32, tries=0
        // type-ref: int[][]
        // type-ref: int[]
        // type-ref: android.content.res.ColorStateList
        // field-ref: androidx.appcompat.R$attr->colorControlHighlight:int
        // field-ref: androidx.appcompat.R$attr->colorButtonNormal:int
        // field-ref: androidx.appcompat.widget.ThemeUtils->DISABLED_STATE_SET:int[]
        // field-ref: androidx.appcompat.widget.ThemeUtils->PRESSED_STATE_SET:int[]
        // field-ref: androidx.appcompat.widget.ThemeUtils->FOCUSED_STATE_SET:int[]
        // field-ref: androidx.appcompat.widget.ThemeUtils->EMPTY_STATE_SET:int[]
        // invoke: androidx.appcompat.widget.ThemeUtils.getThemeAttrColor(android.content.Context, int):int
        // invoke: androidx.appcompat.widget.ThemeUtils.getDisabledThemeAttrColor(android.content.Context, int):int
        // invoke: androidx.core.graphics.ColorUtils.compositeColors(int, int):int
        // invoke: androidx.core.graphics.ColorUtils.compositeColors(int, int):int
        // invoke: android.content.res.ColorStateList.<init>(int[][], int[]):void
    }
    private createColoredButtonColorStateList(android.content.Context):android.content.res.ColorStateList {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.appcompat.R$attr->colorAccent:int
        // invoke: androidx.appcompat.widget.ThemeUtils.getThemeAttrColor(android.content.Context, int):int
        // invoke: androidx.appcompat.widget.AppCompatDrawableManager$1.createButtonColorStateList(android.content.Context, int):android.content.res.ColorStateList
    }
    private createDefaultButtonColorStateList(android.content.Context):android.content.res.ColorStateList {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.appcompat.R$attr->colorButtonNormal:int
        // invoke: androidx.appcompat.widget.ThemeUtils.getThemeAttrColor(android.content.Context, int):int
        // invoke: androidx.appcompat.widget.AppCompatDrawableManager$1.createButtonColorStateList(android.content.Context, int):android.content.res.ColorStateList
    }
    private createSwitchThumbColorStateList(android.content.Context):android.content.res.ColorStateList {
        // registers=9, insnsUnits=99, instructions=52, tries=0
        // type-ref: int[][]
        // type-ref: int[]
        // type-ref: android.content.res.ColorStateList
        // field-ref: androidx.appcompat.R$attr->colorSwitchThumbNormal:int
        // field-ref: androidx.appcompat.widget.ThemeUtils->DISABLED_STATE_SET:int[]
        // field-ref: androidx.appcompat.widget.ThemeUtils->CHECKED_STATE_SET:int[]
        // field-ref: androidx.appcompat.R$attr->colorControlActivated:int
        // field-ref: androidx.appcompat.widget.ThemeUtils->EMPTY_STATE_SET:int[]
        // field-ref: androidx.appcompat.widget.ThemeUtils->DISABLED_STATE_SET:int[]
        // field-ref: androidx.appcompat.R$attr->colorSwitchThumbNormal:int
        // field-ref: androidx.appcompat.widget.ThemeUtils->CHECKED_STATE_SET:int[]
        // field-ref: androidx.appcompat.R$attr->colorControlActivated:int
        // field-ref: androidx.appcompat.widget.ThemeUtils->EMPTY_STATE_SET:int[]
        // field-ref: androidx.appcompat.R$attr->colorSwitchThumbNormal:int
        // invoke: androidx.appcompat.widget.ThemeUtils.getThemeAttrColorStateList(android.content.Context, int):android.content.res.ColorStateList
        // invoke: android.content.res.ColorStateList.isStateful():boolean
        // invoke: android.content.res.ColorStateList.getColorForState(int[], int):int
        // invoke: androidx.appcompat.widget.ThemeUtils.getThemeAttrColor(android.content.Context, int):int
        // invoke: android.content.res.ColorStateList.getDefaultColor():int
        // invoke: androidx.appcompat.widget.ThemeUtils.getDisabledThemeAttrColor(android.content.Context, int):int
        // invoke: androidx.appcompat.widget.ThemeUtils.getThemeAttrColor(android.content.Context, int):int
        // invoke: androidx.appcompat.widget.ThemeUtils.getThemeAttrColor(android.content.Context, int):int
        // invoke: android.content.res.ColorStateList.<init>(int[][], int[]):void
    }
    private setPorterDuffColorFilter(android.graphics.drawable.Drawable, int, android.graphics.PorterDuff$Mode):void {
        // registers=5, insnsUnits=24, instructions=12, tries=0
        // invoke: androidx.appcompat.widget.DrawableUtils.canSafelyMutateDrawable(android.graphics.drawable.Drawable):boolean
        // invoke: android.graphics.drawable.Drawable.mutate():android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.AppCompatDrawableManager.access$000():android.graphics.PorterDuff$Mode
        // invoke: androidx.appcompat.widget.AppCompatDrawableManager.getPorterDuffColorFilter(int, android.graphics.PorterDuff$Mode):android.graphics.PorterDuffColorFilter
        // invoke: android.graphics.drawable.Drawable.setColorFilter(android.graphics.ColorFilter):void
    }
    public createDrawableFor(androidx.appcompat.widget.ResourceManagerInternal, android.content.Context, int):android.graphics.drawable.Drawable {
        // registers=7, insnsUnits=33, instructions=19, tries=0
        // type-ref: android.graphics.drawable.LayerDrawable
        // type-ref: android.graphics.drawable.Drawable[]
        // field-ref: androidx.appcompat.R$drawable->abc_cab_background_top_material:int
        // field-ref: androidx.appcompat.R$drawable->abc_cab_background_internal_bg:int
        // field-ref: androidx.appcompat.R$drawable->abc_cab_background_top_mtrl_alpha:int
        // invoke: androidx.appcompat.widget.ResourceManagerInternal.getDrawable(android.content.Context, int):android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.ResourceManagerInternal.getDrawable(android.content.Context, int):android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.LayerDrawable.<init>(android.graphics.drawable.Drawable[]):void
    }
    public getTintListForDrawableRes(android.content.Context, int):android.content.res.ColorStateList {
        // registers=4, insnsUnits=132, instructions=73, tries=0
        // field-ref: androidx.appcompat.R$drawable->abc_edit_text_material:int
        // field-ref: androidx.appcompat.R$color->abc_tint_edittext:int
        // field-ref: androidx.appcompat.R$drawable->abc_switch_track_mtrl_alpha:int
        // field-ref: androidx.appcompat.R$color->abc_tint_switch_track:int
        // field-ref: androidx.appcompat.R$drawable->abc_switch_thumb_material:int
        // field-ref: androidx.appcompat.R$drawable->abc_btn_default_mtrl_shape:int
        // field-ref: androidx.appcompat.R$drawable->abc_btn_borderless_material:int
        // field-ref: androidx.appcompat.R$drawable->abc_btn_colored_material:int
        // field-ref: androidx.appcompat.R$drawable->abc_spinner_mtrl_am_alpha:int
        // field-ref: androidx.appcompat.R$drawable->abc_spinner_textfield_background_material:int
        // field-ref: androidx.appcompat.widget.AppCompatDrawableManager$1->TINT_COLOR_CONTROL_NORMAL:int[]
        // field-ref: androidx.appcompat.R$attr->colorControlNormal:int
        // field-ref: androidx.appcompat.widget.AppCompatDrawableManager$1->TINT_COLOR_CONTROL_STATE_LIST:int[]
        // field-ref: androidx.appcompat.R$color->abc_tint_default:int
        // field-ref: androidx.appcompat.widget.AppCompatDrawableManager$1->TINT_CHECKABLE_BUTTON_LIST:int[]
        // field-ref: androidx.appcompat.R$color->abc_tint_btn_checkable:int
        // field-ref: androidx.appcompat.R$drawable->abc_seekbar_thumb_material:int
        // field-ref: androidx.appcompat.R$color->abc_tint_seek_thumb:int
        // field-ref: androidx.appcompat.R$color->abc_tint_spinner:int
        // invoke: androidx.appcompat.content.res.AppCompatResources.getColorStateList(android.content.Context, int):android.content.res.ColorStateList
        // invoke: androidx.appcompat.content.res.AppCompatResources.getColorStateList(android.content.Context, int):android.content.res.ColorStateList
        // invoke: androidx.appcompat.widget.AppCompatDrawableManager$1.createSwitchThumbColorStateList(android.content.Context):android.content.res.ColorStateList
        // invoke: androidx.appcompat.widget.AppCompatDrawableManager$1.createDefaultButtonColorStateList(android.content.Context):android.content.res.ColorStateList
        // invoke: androidx.appcompat.widget.AppCompatDrawableManager$1.createBorderlessButtonColorStateList(android.content.Context):android.content.res.ColorStateList
        // invoke: androidx.appcompat.widget.AppCompatDrawableManager$1.createColoredButtonColorStateList(android.content.Context):android.content.res.ColorStateList
        // invoke: androidx.appcompat.widget.AppCompatDrawableManager$1.arrayContains(int[], int):boolean
        // invoke: androidx.appcompat.widget.ThemeUtils.getThemeAttrColorStateList(android.content.Context, int):android.content.res.ColorStateList
        // invoke: androidx.appcompat.widget.AppCompatDrawableManager$1.arrayContains(int[], int):boolean
        // invoke: androidx.appcompat.content.res.AppCompatResources.getColorStateList(android.content.Context, int):android.content.res.ColorStateList
        // invoke: androidx.appcompat.widget.AppCompatDrawableManager$1.arrayContains(int[], int):boolean
        // invoke: androidx.appcompat.content.res.AppCompatResources.getColorStateList(android.content.Context, int):android.content.res.ColorStateList
        // invoke: androidx.appcompat.content.res.AppCompatResources.getColorStateList(android.content.Context, int):android.content.res.ColorStateList
        // invoke: androidx.appcompat.content.res.AppCompatResources.getColorStateList(android.content.Context, int):android.content.res.ColorStateList
    }
    public getTintModeForDrawableRes(int):android.graphics.PorterDuff$Mode {
        // registers=3, insnsUnits=9, instructions=6, tries=0
        // field-ref: androidx.appcompat.R$drawable->abc_switch_thumb_material:int
        // field-ref: android.graphics.PorterDuff$Mode->MULTIPLY:android.graphics.PorterDuff$Mode
    }
    public tintDrawable(android.content.Context, int, android.graphics.drawable.Drawable):boolean {
        // registers=9, insnsUnits=136, instructions=67, tries=0
        // type-ref: android.graphics.drawable.LayerDrawable
        // type-ref: android.graphics.drawable.LayerDrawable
        // field-ref: androidx.appcompat.R$drawable->abc_seekbar_track_material:int
        // field-ref: androidx.appcompat.R$attr->colorControlNormal:int
        // field-ref: androidx.appcompat.R$attr->colorControlNormal:int
        // field-ref: androidx.appcompat.R$attr->colorControlActivated:int
        // field-ref: androidx.appcompat.R$drawable->abc_ratingbar_material:int
        // field-ref: androidx.appcompat.R$drawable->abc_ratingbar_indicator_material:int
        // field-ref: androidx.appcompat.R$drawable->abc_ratingbar_small_material:int
        // field-ref: androidx.appcompat.R$attr->colorControlNormal:int
        // field-ref: androidx.appcompat.R$attr->colorControlActivated:int
        // field-ref: androidx.appcompat.R$attr->colorControlActivated:int
        // invoke: android.graphics.drawable.LayerDrawable.findDrawableByLayerId(int):android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.ThemeUtils.getThemeAttrColor(android.content.Context, int):int
        // invoke: androidx.appcompat.widget.AppCompatDrawableManager.access$000():android.graphics.PorterDuff$Mode
        // invoke: androidx.appcompat.widget.AppCompatDrawableManager$1.setPorterDuffColorFilter(android.graphics.drawable.Drawable, int, android.graphics.PorterDuff$Mode):void
        // invoke: android.graphics.drawable.LayerDrawable.findDrawableByLayerId(int):android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.ThemeUtils.getThemeAttrColor(android.content.Context, int):int
        // invoke: androidx.appcompat.widget.AppCompatDrawableManager.access$000():android.graphics.PorterDuff$Mode
        // invoke: androidx.appcompat.widget.AppCompatDrawableManager$1.setPorterDuffColorFilter(android.graphics.drawable.Drawable, int, android.graphics.PorterDuff$Mode):void
        // invoke: android.graphics.drawable.LayerDrawable.findDrawableByLayerId(int):android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.ThemeUtils.getThemeAttrColor(android.content.Context, int):int
        // invoke: androidx.appcompat.widget.AppCompatDrawableManager.access$000():android.graphics.PorterDuff$Mode
        // invoke: androidx.appcompat.widget.AppCompatDrawableManager$1.setPorterDuffColorFilter(android.graphics.drawable.Drawable, int, android.graphics.PorterDuff$Mode):void
        // invoke: android.graphics.drawable.LayerDrawable.findDrawableByLayerId(int):android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.ThemeUtils.getDisabledThemeAttrColor(android.content.Context, int):int
        // invoke: androidx.appcompat.widget.AppCompatDrawableManager.access$000():android.graphics.PorterDuff$Mode
        // invoke: androidx.appcompat.widget.AppCompatDrawableManager$1.setPorterDuffColorFilter(android.graphics.drawable.Drawable, int, android.graphics.PorterDuff$Mode):void
        // invoke: android.graphics.drawable.LayerDrawable.findDrawableByLayerId(int):android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.ThemeUtils.getThemeAttrColor(android.content.Context, int):int
        // invoke: androidx.appcompat.widget.AppCompatDrawableManager.access$000():android.graphics.PorterDuff$Mode
        // invoke: androidx.appcompat.widget.AppCompatDrawableManager$1.setPorterDuffColorFilter(android.graphics.drawable.Drawable, int, android.graphics.PorterDuff$Mode):void
        // invoke: android.graphics.drawable.LayerDrawable.findDrawableByLayerId(int):android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.ThemeUtils.getThemeAttrColor(android.content.Context, int):int
        // invoke: androidx.appcompat.widget.AppCompatDrawableManager.access$000():android.graphics.PorterDuff$Mode
        // invoke: androidx.appcompat.widget.AppCompatDrawableManager$1.setPorterDuffColorFilter(android.graphics.drawable.Drawable, int, android.graphics.PorterDuff$Mode):void
    }
    public tintDrawableUsingColorFilter(android.content.Context, int, android.graphics.drawable.Drawable):boolean {
        // registers=10, insnsUnits=98, instructions=54, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatDrawableManager$1->COLORFILTER_TINT_COLOR_CONTROL_NORMAL:int[]
        // field-ref: androidx.appcompat.R$attr->colorControlNormal:int
        // field-ref: androidx.appcompat.widget.AppCompatDrawableManager$1->COLORFILTER_COLOR_CONTROL_ACTIVATED:int[]
        // field-ref: androidx.appcompat.R$attr->colorControlActivated:int
        // field-ref: androidx.appcompat.widget.AppCompatDrawableManager$1->COLORFILTER_COLOR_BACKGROUND_MULTIPLY:int[]
        // field-ref: android.graphics.PorterDuff$Mode->MULTIPLY:android.graphics.PorterDuff$Mode
        // field-ref: androidx.appcompat.R$drawable->abc_list_divider_mtrl_alpha:int
        // field-ref: androidx.appcompat.R$drawable->abc_dialog_material_background:int
        // invoke: androidx.appcompat.widget.AppCompatDrawableManager.access$000():android.graphics.PorterDuff$Mode
        // invoke: androidx.appcompat.widget.AppCompatDrawableManager$1.arrayContains(int[], int):boolean
        // invoke: androidx.appcompat.widget.AppCompatDrawableManager$1.arrayContains(int[], int):boolean
        // invoke: androidx.appcompat.widget.AppCompatDrawableManager$1.arrayContains(int[], int):boolean
        // invoke: java.lang.Math.round(float):int
        // invoke: androidx.appcompat.widget.DrawableUtils.canSafelyMutateDrawable(android.graphics.drawable.Drawable):boolean
        // invoke: android.graphics.drawable.Drawable.mutate():android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.ThemeUtils.getThemeAttrColor(android.content.Context, int):int
        // invoke: androidx.appcompat.widget.AppCompatDrawableManager.getPorterDuffColorFilter(int, android.graphics.PorterDuff$Mode):android.graphics.PorterDuffColorFilter
        // invoke: android.graphics.drawable.Drawable.setColorFilter(android.graphics.ColorFilter):void
        // invoke: android.graphics.drawable.Drawable.setAlpha(int):void
    }
}
