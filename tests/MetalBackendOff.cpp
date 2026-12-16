// The page manager asks whether the native Metal backend runs; these tests link the page manager alone, without
// the Metal backend, and test the path that protects guest pages.
namespace Libs::Graphics::Metal {
bool UseNativeMetalBackend() noexcept {
	return false;
}
} // namespace Libs::Graphics::Metal
