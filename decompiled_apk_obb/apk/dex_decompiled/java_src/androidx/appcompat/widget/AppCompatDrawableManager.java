package androidx.appcompat.widget;
// SourceFile: AppCompatDrawableManager.java from classes.dex
public final class AppCompatDrawableManager {
    private static final boolean DEBUG;
    private static final android.graphics.PorterDuff$Mode DEFAULT_MODE;
    private static androidx.appcompat.widget.AppCompatDrawableManager INSTANCE;
    private static final java.lang.String TAG;
    private androidx.appcompat.widget.ResourceManagerInternal mResourceManager;

    static <clinit>():void {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // field-ref: android.graphics.PorterDuff$Mode->SRC_IN:android.graphics.PorterDuff$Mode
        // field-ref: androidx.appcompat.widget.AppCompatDrawableManager->DEFAULT_MODE:android.graphics.PorterDuff$Mode
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    static access$000():android.graphics.PorterDuff$Mode {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatDrawableManager->DEFAULT_MODE:android.graphics.PorterDuff$Mode
    }
    public static get():androidx.appcompat.widget.AppCompatDrawableManager {
        // registers=2, insnsUnits=17, instructions=11, tries=1
        // type-ref: androidx.appcompat.widget.AppCompatDrawableManager
        // field-ref: androidx.appcompat.widget.AppCompatDrawableManager->INSTANCE:androidx.appcompat.widget.AppCompatDrawableManager
        // field-ref: androidx.appcompat.widget.AppCompatDrawableManager->INSTANCE:androidx.appcompat.widget.AppCompatDrawableManager
        // invoke: androidx.appcompat.widget.AppCompatDrawableManager.preload():void
    }
    public static getPorterDuffColorFilter(int, android.graphics.PorterDuff$Mode):android.graphics.PorterDuffColorFilter {
        // registers=3, insnsUnits=12, instructions=9, tries=1
        // type-ref: androidx.appcompat.widget.AppCompatDrawableManager
        // invoke: androidx.appcompat.widget.ResourceManagerInternal.getPorterDuffColorFilter(int, android.graphics.PorterDuff$Mode):android.graphics.PorterDuffColorFilter
    }
    public static preload():void {
        // registers=3, insnsUnits=37, instructions=20, tries=1
        // type-ref: androidx.appcompat.widget.AppCompatDrawableManager
        // type-ref: androidx.appcompat.widget.AppCompatDrawableManager
        // type-ref: androidx.appcompat.widget.AppCompatDrawableManager$1
        // field-ref: androidx.appcompat.widget.AppCompatDrawableManager->INSTANCE:androidx.appcompat.widget.AppCompatDrawableManager
        // field-ref: androidx.appcompat.widget.AppCompatDrawableManager->INSTANCE:androidx.appcompat.widget.AppCompatDrawableManager
        // field-ref: androidx.appcompat.widget.AppCompatDrawableManager->mResourceManager:androidx.appcompat.widget.ResourceManagerInternal
        // field-ref: androidx.appcompat.widget.AppCompatDrawableManager->INSTANCE:androidx.appcompat.widget.AppCompatDrawableManager
        // field-ref: androidx.appcompat.widget.AppCompatDrawableManager->mResourceManager:androidx.appcompat.widget.ResourceManagerInternal
        // invoke: androidx.appcompat.widget.AppCompatDrawableManager.<init>():void
        // invoke: androidx.appcompat.widget.ResourceManagerInternal.get():androidx.appcompat.widget.ResourceManagerInternal
        // invoke: androidx.appcompat.widget.AppCompatDrawableManager$1.<init>():void
        // invoke: androidx.appcompat.widget.ResourceManagerInternal.setHooks(androidx.appcompat.widget.ResourceManagerInternal$ResourceManagerHooks):void
    }
    static tintDrawable(android.graphics.drawable.Drawable, androidx.appcompat.widget.TintInfo, int[]):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.appcompat.widget.ResourceManagerInternal.tintDrawable(android.graphics.drawable.Drawable, androidx.appcompat.widget.TintInfo, int[]):void
    }
    public getDrawable(android.content.Context, int):android.graphics.drawable.Drawable {
        // registers=4, insnsUnits=12, instructions=9, tries=1
        // field-ref: androidx.appcompat.widget.AppCompatDrawableManager->mResourceManager:androidx.appcompat.widget.ResourceManagerInternal
        // invoke: androidx.appcompat.widget.ResourceManagerInternal.getDrawable(android.content.Context, int):android.graphics.drawable.Drawable
    }
    getDrawable(android.content.Context, int, boolean):android.graphics.drawable.Drawable {
        // registers=5, insnsUnits=12, instructions=9, tries=1
        // field-ref: androidx.appcompat.widget.AppCompatDrawableManager->mResourceManager:androidx.appcompat.widget.ResourceManagerInternal
        // invoke: androidx.appcompat.widget.ResourceManagerInternal.getDrawable(android.content.Context, int, boolean):android.graphics.drawable.Drawable
    }
    getTintList(android.content.Context, int):android.content.res.ColorStateList {
        // registers=4, insnsUnits=12, instructions=9, tries=1
        // field-ref: androidx.appcompat.widget.AppCompatDrawableManager->mResourceManager:androidx.appcompat.widget.ResourceManagerInternal
        // invoke: androidx.appcompat.widget.ResourceManagerInternal.getTintList(android.content.Context, int):android.content.res.ColorStateList
    }
    public onConfigurationChanged(android.content.Context):void {
        // registers=3, insnsUnits=11, instructions=8, tries=1
        // field-ref: androidx.appcompat.widget.AppCompatDrawableManager->mResourceManager:androidx.appcompat.widget.ResourceManagerInternal
        // invoke: androidx.appcompat.widget.ResourceManagerInternal.onConfigurationChanged(android.content.Context):void
    }
    onDrawableLoadedFromResources(android.content.Context, androidx.appcompat.widget.VectorEnabledTintResources, int):android.graphics.drawable.Drawable {
        // registers=5, insnsUnits=12, instructions=9, tries=1
        // field-ref: androidx.appcompat.widget.AppCompatDrawableManager->mResourceManager:androidx.appcompat.widget.ResourceManagerInternal
        // invoke: androidx.appcompat.widget.ResourceManagerInternal.onDrawableLoadedFromResources(android.content.Context, androidx.appcompat.widget.VectorEnabledTintResources, int):android.graphics.drawable.Drawable
    }
    tintDrawableUsingColorFilter(android.content.Context, int, android.graphics.drawable.Drawable):boolean {
        // registers=5, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatDrawableManager->mResourceManager:androidx.appcompat.widget.ResourceManagerInternal
        // invoke: androidx.appcompat.widget.ResourceManagerInternal.tintDrawableUsingColorFilter(android.content.Context, int, android.graphics.drawable.Drawable):boolean
    }
}
