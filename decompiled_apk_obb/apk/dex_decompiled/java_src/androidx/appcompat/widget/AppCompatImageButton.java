package androidx.appcompat.widget;
// SourceFile: AppCompatImageButton.java from classes.dex
public class AppCompatImageButton extends android.widget.ImageButton implements androidx.core.view.TintableBackgroundView, androidx.core.widget.TintableImageSourceView {
    private final androidx.appcompat.widget.AppCompatBackgroundHelper mBackgroundTintHelper;
    private final androidx.appcompat.widget.AppCompatImageHelper mImageHelper;

    public <init>(android.content.Context):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.widget.AppCompatImageButton.<init>(android.content.Context, android.util.AttributeSet):void
    }
    public <init>(android.content.Context, android.util.AttributeSet):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.R$attr->imageButtonStyle:int
        // invoke: androidx.appcompat.widget.AppCompatImageButton.<init>(android.content.Context, android.util.AttributeSet, int):void
    }
    public <init>(android.content.Context, android.util.AttributeSet, int):void {
        // registers=4, insnsUnits=35, instructions=15, tries=0
        // type-ref: androidx.appcompat.widget.AppCompatBackgroundHelper
        // type-ref: androidx.appcompat.widget.AppCompatImageHelper
        // field-ref: androidx.appcompat.widget.AppCompatImageButton->mBackgroundTintHelper:androidx.appcompat.widget.AppCompatBackgroundHelper
        // field-ref: androidx.appcompat.widget.AppCompatImageButton->mImageHelper:androidx.appcompat.widget.AppCompatImageHelper
        // invoke: androidx.appcompat.widget.TintContextWrapper.wrap(android.content.Context):android.content.Context
        // invoke: android.widget.ImageButton.<init>(android.content.Context, android.util.AttributeSet, int):void
        // invoke: androidx.appcompat.widget.AppCompatImageButton.getContext():android.content.Context
        // invoke: androidx.appcompat.widget.ThemeUtils.checkAppCompatTheme(android.view.View, android.content.Context):void
        // invoke: androidx.appcompat.widget.AppCompatBackgroundHelper.<init>(android.view.View):void
        // invoke: androidx.appcompat.widget.AppCompatBackgroundHelper.loadFromAttributes(android.util.AttributeSet, int):void
        // invoke: androidx.appcompat.widget.AppCompatImageHelper.<init>(android.widget.ImageView):void
        // invoke: androidx.appcompat.widget.AppCompatImageHelper.loadFromAttributes(android.util.AttributeSet, int):void
    }
    protected drawableStateChanged():void {
        // registers=2, insnsUnits=18, instructions=8, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatImageButton->mBackgroundTintHelper:androidx.appcompat.widget.AppCompatBackgroundHelper
        // field-ref: androidx.appcompat.widget.AppCompatImageButton->mImageHelper:androidx.appcompat.widget.AppCompatImageHelper
        // invoke: android.widget.ImageButton.drawableStateChanged():void
        // invoke: androidx.appcompat.widget.AppCompatBackgroundHelper.applySupportBackgroundTint():void
        // invoke: androidx.appcompat.widget.AppCompatImageHelper.applySupportImageTint():void
    }
    public getSupportBackgroundTintList():android.content.res.ColorStateList {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatImageButton->mBackgroundTintHelper:androidx.appcompat.widget.AppCompatBackgroundHelper
        // invoke: androidx.appcompat.widget.AppCompatBackgroundHelper.getSupportBackgroundTintList():android.content.res.ColorStateList
    }
    public getSupportBackgroundTintMode():android.graphics.PorterDuff$Mode {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatImageButton->mBackgroundTintHelper:androidx.appcompat.widget.AppCompatBackgroundHelper
        // invoke: androidx.appcompat.widget.AppCompatBackgroundHelper.getSupportBackgroundTintMode():android.graphics.PorterDuff$Mode
    }
    public getSupportImageTintList():android.content.res.ColorStateList {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatImageButton->mImageHelper:androidx.appcompat.widget.AppCompatImageHelper
        // invoke: androidx.appcompat.widget.AppCompatImageHelper.getSupportImageTintList():android.content.res.ColorStateList
    }
    public getSupportImageTintMode():android.graphics.PorterDuff$Mode {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatImageButton->mImageHelper:androidx.appcompat.widget.AppCompatImageHelper
        // invoke: androidx.appcompat.widget.AppCompatImageHelper.getSupportImageTintMode():android.graphics.PorterDuff$Mode
    }
    public hasOverlappingRendering():boolean {
        // registers=2, insnsUnits=18, instructions=11, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatImageButton->mImageHelper:androidx.appcompat.widget.AppCompatImageHelper
        // invoke: androidx.appcompat.widget.AppCompatImageHelper.hasOverlappingRendering():boolean
        // invoke: android.widget.ImageButton.hasOverlappingRendering():boolean
    }
    public setBackgroundDrawable(android.graphics.drawable.Drawable):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatImageButton->mBackgroundTintHelper:androidx.appcompat.widget.AppCompatBackgroundHelper
        // invoke: android.widget.ImageButton.setBackgroundDrawable(android.graphics.drawable.Drawable):void
        // invoke: androidx.appcompat.widget.AppCompatBackgroundHelper.onSetBackgroundDrawable(android.graphics.drawable.Drawable):void
    }
    public setBackgroundResource(int):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatImageButton->mBackgroundTintHelper:androidx.appcompat.widget.AppCompatBackgroundHelper
        // invoke: android.widget.ImageButton.setBackgroundResource(int):void
        // invoke: androidx.appcompat.widget.AppCompatBackgroundHelper.onSetBackgroundResource(int):void
    }
    public setImageBitmap(android.graphics.Bitmap):void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatImageButton->mImageHelper:androidx.appcompat.widget.AppCompatImageHelper
        // invoke: android.widget.ImageButton.setImageBitmap(android.graphics.Bitmap):void
        // invoke: androidx.appcompat.widget.AppCompatImageHelper.applySupportImageTint():void
    }
    public setImageDrawable(android.graphics.drawable.Drawable):void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatImageButton->mImageHelper:androidx.appcompat.widget.AppCompatImageHelper
        // invoke: android.widget.ImageButton.setImageDrawable(android.graphics.drawable.Drawable):void
        // invoke: androidx.appcompat.widget.AppCompatImageHelper.applySupportImageTint():void
    }
    public setImageResource(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatImageButton->mImageHelper:androidx.appcompat.widget.AppCompatImageHelper
        // invoke: androidx.appcompat.widget.AppCompatImageHelper.setImageResource(int):void
    }
    public setImageURI(android.net.Uri):void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatImageButton->mImageHelper:androidx.appcompat.widget.AppCompatImageHelper
        // invoke: android.widget.ImageButton.setImageURI(android.net.Uri):void
        // invoke: androidx.appcompat.widget.AppCompatImageHelper.applySupportImageTint():void
    }
    public setSupportBackgroundTintList(android.content.res.ColorStateList):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatImageButton->mBackgroundTintHelper:androidx.appcompat.widget.AppCompatBackgroundHelper
        // invoke: androidx.appcompat.widget.AppCompatBackgroundHelper.setSupportBackgroundTintList(android.content.res.ColorStateList):void
    }
    public setSupportBackgroundTintMode(android.graphics.PorterDuff$Mode):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatImageButton->mBackgroundTintHelper:androidx.appcompat.widget.AppCompatBackgroundHelper
        // invoke: androidx.appcompat.widget.AppCompatBackgroundHelper.setSupportBackgroundTintMode(android.graphics.PorterDuff$Mode):void
    }
    public setSupportImageTintList(android.content.res.ColorStateList):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatImageButton->mImageHelper:androidx.appcompat.widget.AppCompatImageHelper
        // invoke: androidx.appcompat.widget.AppCompatImageHelper.setSupportImageTintList(android.content.res.ColorStateList):void
    }
    public setSupportImageTintMode(android.graphics.PorterDuff$Mode):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatImageButton->mImageHelper:androidx.appcompat.widget.AppCompatImageHelper
        // invoke: androidx.appcompat.widget.AppCompatImageHelper.setSupportImageTintMode(android.graphics.PorterDuff$Mode):void
    }
}
