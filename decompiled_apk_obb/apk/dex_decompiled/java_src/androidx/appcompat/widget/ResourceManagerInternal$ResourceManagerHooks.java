package androidx.appcompat.widget;
// SourceFile: ResourceManagerInternal.java from classes.dex
abstract interface ResourceManagerInternal$ResourceManagerHooks {
    public abstract createDrawableFor(androidx.appcompat.widget.ResourceManagerInternal, android.content.Context, int):android.graphics.drawable.Drawable {
    }
    public abstract getTintListForDrawableRes(android.content.Context, int):android.content.res.ColorStateList {
    }
    public abstract getTintModeForDrawableRes(int):android.graphics.PorterDuff$Mode {
    }
    public abstract tintDrawable(android.content.Context, int, android.graphics.drawable.Drawable):boolean {
    }
    public abstract tintDrawableUsingColorFilter(android.content.Context, int, android.graphics.drawable.Drawable):boolean {
    }
}
