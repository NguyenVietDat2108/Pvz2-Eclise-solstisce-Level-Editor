package androidx.core.internal.view;
// SourceFile: SupportMenuItem.java from classes.dex
public  abstract interface SupportMenuItem implements android.view.MenuItem {
    public static final int SHOW_AS_ACTION_ALWAYS;
    public static final int SHOW_AS_ACTION_COLLAPSE_ACTION_VIEW;
    public static final int SHOW_AS_ACTION_IF_ROOM;
    public static final int SHOW_AS_ACTION_NEVER;
    public static final int SHOW_AS_ACTION_WITH_TEXT;

    public abstract collapseActionView():boolean {
    }
    public abstract expandActionView():boolean {
    }
    public abstract getActionView():android.view.View {
    }
    public abstract getAlphabeticModifiers():int {
    }
    public abstract getContentDescription():java.lang.CharSequence {
    }
    public abstract getIconTintList():android.content.res.ColorStateList {
    }
    public abstract getIconTintMode():android.graphics.PorterDuff$Mode {
    }
    public abstract getNumericModifiers():int {
    }
    public abstract getSupportActionProvider():androidx.core.view.ActionProvider {
    }
    public abstract getTooltipText():java.lang.CharSequence {
    }
    public abstract isActionViewExpanded():boolean {
    }
    public abstract requiresActionButton():boolean {
    }
    public abstract requiresOverflow():boolean {
    }
    public abstract setActionView(int):android.view.MenuItem {
    }
    public abstract setActionView(android.view.View):android.view.MenuItem {
    }
    public abstract setAlphabeticShortcut(char, int):android.view.MenuItem {
    }
    public abstract setContentDescription(java.lang.CharSequence):androidx.core.internal.view.SupportMenuItem {
    }
    public abstract setIconTintList(android.content.res.ColorStateList):android.view.MenuItem {
    }
    public abstract setIconTintMode(android.graphics.PorterDuff$Mode):android.view.MenuItem {
    }
    public abstract setNumericShortcut(char, int):android.view.MenuItem {
    }
    public abstract setShortcut(char, char, int, int):android.view.MenuItem {
    }
    public abstract setShowAsAction(int):void {
    }
    public abstract setShowAsActionFlags(int):android.view.MenuItem {
    }
    public abstract setSupportActionProvider(androidx.core.view.ActionProvider):androidx.core.internal.view.SupportMenuItem {
    }
    public abstract setTooltipText(java.lang.CharSequence):androidx.core.internal.view.SupportMenuItem {
    }
}
